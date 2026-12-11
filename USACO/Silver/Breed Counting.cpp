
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
    int n, q;
    cin >> n >> q;
    vector<vi> cows(3, vi(n+1, 0));

    rep(i, 1, n+1) {
        int id; cin >> id;
        id--; // match our convention
        rep(j, 0, 3) {
            if (j == id) {
                cows[j][i] = cows[j][i-1] + 1;
            } else {
                cows[j][i] = cows[j][i-1];
            }
        }
    }

    rep(i, 0, q) {
        int a, b;
        cin >> a >> b;

        vi out(3);
        rep(j, 0, 3) {
            out[j] = cows[j][b] - cows[j][a-1];
        }

        cout << out[0] << " " << out[1] << " " << out[2] << "\n";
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
