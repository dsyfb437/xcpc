def generate(seed):
    import random

    import networkx as nx

    rng = random.Random(seed)

    def graphs():
        for g in nx.graph_atlas_g():
            if len(g):
                yield g
        for it in range(1450):
            n = rng.randint(2, 40)
            family = it % 8
            g = nx.empty_graph(n)
            if family == 0:
                for j in range(1, n):
                    g.add_edge(j, rng.randrange(j))
                for j in range(n // 2 + 1):
                    u, v = rng.sample(range(n), 2)
                    if not g.has_edge(u, v):
                        g.add_edge(u, v)
                        if not nx.check_planarity(g)[0]:
                            g.remove_edge(u, v)
                if it % 16 == 0:
                    g.add_edge(*rng.sample(range(n), 2))
            elif family == 1:
                g = nx.complete_graph(5) if it % 16 == 1 else nx.complete_bipartite_graph(3, 3)
                for j in range(n):
                    k = len(g)
                    a, b = rng.choice(list(g.edges))
                    g.remove_edge(a, b)
                    g.add_edges_from([(a, k), (k, b)])
                if it % 24 == 1:
                    g.remove_edge(*rng.choice(list(g.edges)))
            elif family == 2:
                k = rng.randint(1, 6)
                g = nx.convert_node_labels_to_integers(nx.grid_2d_graph(k, rng.randint(1, 7)))
                for j in range(rng.randint(0, 6)):
                    if len(g) > 1:
                        g.add_edge(*rng.sample(range(len(g)), 2))
            elif family == 3:
                bag = [0]
                for v in range(1, n):
                    if len(bag) > 1 and rng.random() < 0.6:
                        bag.remove(rng.choice(bag))
                    for u in bag:
                        g.add_edge(u, v)
                    bag.append(v)
            else:
                prob = (
                    rng.choice([0.1, 0.17, 0.31, 0.55, 0.68, 0.8])
                    if family == 4
                    else rng.random() * 6 / n
                )
                for i in range(n):
                    for j in range(i):
                        if rng.random() < prob:
                            g.add_edge(i, j)
            yield g
            if not (it % 4):
                yield nx.disjoint_union(g, nx.complete_graph(rng.randrange(1, 10)))

    lines = []
    for g in graphs():
        n = len(g)
        perm = list(range(n))
        rng.shuffle(perm)
        g = nx.relabel_nodes(g, dict(enumerate(perm)))
        planar = int(nx.check_planarity(g)[0])
        chordal = int(nx.is_chordal(g))
        cardinality = len(nx.max_weight_matching(g, maxcardinality=True))
        clique = max(map(len, nx.find_cliques(g)))
        e = list(g.edges)
        rng.shuffle(e)
        for u, v in e:
            g[u][v]["weight"] = rng.randint(-50, 200)
        w = sum(g[u][v]["weight"] for u, v in nx.max_weight_matching(g)) if n <= 15 else -1
        line = [n, len(e), planar, chordal, cardinality, clique, w]
        for u, v in e:
            line.extend(
                [u, v, g[u][v]["weight"]] if rng.randrange(2) else [v, u, g[u][v]["weight"]]
            )
        lines.append(" ".join(map(str, line)))
    return str(len(lines)) + "\n" + "\n".join(lines) + "\n"
