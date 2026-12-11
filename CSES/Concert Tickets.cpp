#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define rep(i, a, b) for (int i = (a); i < (b); ++i)

void solve() {
    int n, m;
    cin >> n >> m;
    multiset<int> tickets;
    vi customer(m);

    rep(i, 0, n) {
        int price;
        cin >> price;
        tickets.insert(price);
    }

    rep(i, 0, m) {
        int max_price;
        cin >> max_price;
        auto it = tickets.upper_bound(max_price);
        if (it == tickets.begin()) {
            cout << -1 << "\n";
        } else {
            --it;
            cout << *it << "\n";
            tickets.erase(it);
        }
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
