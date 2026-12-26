// generic-segtree
GenericSegTree<string> tr(3);
tr.build({"", "a", "b", "c"});
assert(tr.query(1, 3) == "abc");
tr.modify(2, "d");
assert(tr.query(2, 3) == "dc");
assert(tr.find_first(1, 3, [](const string& s) { return s == "adc"; }) == 3);
assert(tr.query(2, 1).empty());
