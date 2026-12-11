#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using pill = pair<int, long long>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define rep(i, a, b) for (int i = (a); i < (b); ++i)



void solve() {
    int n, m;
    cin >> n >> m;
    vector<ll> shortest(n+1);
    vector<vector<pill>> neighbors(n+1);
    unordered_set<int> seen;
    rep(i, 1, n+1) {
        shortest[i] = LLONG_MAX;
    }
    shortest[1] = 0;
    rep(i, 0, m) {
        int a, b;
        ll c;
        cin >> a >> b >> c;
        neighbors[a].push_back({b, c});
    }

    // need to define proper comp
    auto compareCost = [](const pill& a, const pill& b) {
        return a.second > b.second;
    };

    priority_queue<pill, vector<pill>, decltype(compareCost)> pq(compareCost);
    pq.push({1, 0});

    while (!pq.empty()) {
        int cur = pq.top().first;
        ll cur_cost = pq.top().second;
        pq.pop();
        if (seen.contains(cur)) continue;
        seen.insert(cur);

        for (auto [city, move_cost] : neighbors[cur]) {
            if (seen.contains(city)) continue;
            ll cost = cur_cost + move_cost;
            if (cost < shortest[city]) {
                pq.push({city, cost});
                shortest[city] = cost;
            }
        }
    }

    rep(i, 1, n+1) {
        cout << shortest[i] << "\n";
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
