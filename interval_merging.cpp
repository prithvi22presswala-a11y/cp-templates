#include<bits/stdc++.h>
    using namespace std;
    #define ll long long
    #define mod 1000000007LL
    vector<pair<int, int>> merge(vector<pair<int, int>>& a) {
        if (a.empty()) return {};
        sort(a.begin(), a.end());
        vector<pair<int, int>> res = {a[0]};
        for (int i = 1; i < a.size(); i++) {
            if (a[i].first <= res.back().second) {
                res.back().second = max(res.back().second, a[i].second);
            } else {
                res.push_back(a[i]);
            }
        }
        return res;
}