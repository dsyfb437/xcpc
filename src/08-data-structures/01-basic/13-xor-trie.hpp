/**
 * @brief 可删除 01-Trie
 * @complexity 单次 O(32)
 * @index 无符号 32 位整数，允许重复
 * @usage XorTrie t; t.insert(x); t.erase(x); t.best(y) 查最大异或值。
 * @pitfall 空集查询返回 nullopt。删除不回收节点。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;

struct XorTrie {
    struct Node { int ch[2]{}, cnt = 0; };
    vector<Node> t{Node{}};

    void insert(uint32_t x) {
        int u = 0;
        ++t[u].cnt;
        for (int i = 31; i >= 0; --i) {
            int b = (x >> i) & 1u;
            if (!t[u].ch[b]) {
                t[u].ch[b] = (int)t.size();
                t.emplace_back();
            }
            u = t[u].ch[b];
            ++t[u].cnt;
        }
    }
    bool erase(uint32_t x) {
        int u = 0, path[33]{};
        for (int i = 31; i >= 0; --i) {
            u = t[u].ch[(x >> i) & 1u];
            if (!u || !t[u].cnt) return false;
            path[32-i] = u;
        }
        for (int v : path) --t[v].cnt;
        return true;
    }
    optional<uint32_t> best(uint32_t x, bool maximize = true) const {
        if (!t[0].cnt) return nullopt;
        uint32_t ans = 0;
        int u = 0;
        for (int i = 31; i >= 0; --i) {
            int b = (x >> i) & 1u, want = b ^ int(maximize);
            int v = t[u].ch[want];
            if (!v || !t[v].cnt) want ^= 1;
            if (want != b) ans |= uint32_t(1) << i;
            u = t[u].ch[want];
        }
        return ans;
    }
};
