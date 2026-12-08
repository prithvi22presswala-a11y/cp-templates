#include <bits/stdc++.h>
using namespace std;

class FrequencySegmentTree {
private:
    int n;
    vector<int> tree;

    // Recursive point update (0-based)
    void update(int node, int start, int end, int pos) {
        // Base case: reached the leaf node for 'pos'
        if (start == end) {
            tree[node]++;
            return;
        }

        int mid = start + (end - start) / 2;

        // Route update using 0-based child nodes
        if (pos <= mid) {
            update(2 * node + 1, start, mid, pos);     // Left child
        } else {
            update(2 * node + 2, mid + 1, end, pos);   // Right child
        }

        // Backtrack: update parent sum
        tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
    }

    // Recursive range sum query (0-based)
    int query(int node, int start, int end, int l, int r) {
        // Case 1: Node range is completely outside query range [l, r]
        if (r < start || end < l) {
            return 0;
        }

        // Case 2: Node range is completely inside query range [l, r]
        if (l <= start && end <= r) {
            return tree[node];
        }

        // Case 3: Partial overlap, query both children
        int mid = start + (end - start) / 2;
        int left_sum = query(2 * node + 1, start, mid, l, r);
        int right_sum = query(2 * node + 2, mid + 1, end, l, r);

        return left_sum + right_sum;
    }

public:
    // Constructor allocates 4 * N space initialized to 0
    FrequencySegmentTree(int size) {
        n = size;
        tree.assign(4 * n, 0);
    }

    // Wrapper function to insert a value (0 <= pos < n)
    void add(int pos) {
        if (pos >= 0 && pos < n) {
            update(0, 0, n - 1, pos);
        }
    }

    // Wrapper function to count elements strictly greater than 'pos'
    int count_greater(int pos) {
        if (pos >= n - 1) {
            return 0; // No valid elements can be strictly greater than (n - 1)
        }
        // Query the range [pos + 1, n - 1]
        return query(0, 0, n - 1, pos + 1, n - 1);
    }
};