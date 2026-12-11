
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
    // freopen("hps.in", "r", stdin);
    // freopen("hps.in", "w", stdout);
    int N;
    cin >> N;
    vector<vi> arr(3, vi(N));
    vector<vi> pfx(3, vi(N + 1));

    rep(i, 0, N) {
        int h = 0, p = 0, s = 0;
        char c;
        cin >> c;
        if (c == 'P') {
            p = 1;
        } else if (c == 'H') {
            h = 1;
        } else {
            s = 1;
        }

        arr[0][i] = h;
        arr[1][i] = p;
        arr[2][i] = s;
    }
    rep(i, 1, N+1) {
        rep(j, 0, 3) {
            pfx[j][i] = pfx[j][i-1] + arr[j][i-1];
        }
    }

    int res = 0;

    rep(i, 0, N+1) {
        int left = max({pfx[0][i], pfx[1][i], pfx[2][i]});
        int right = max({
            pfx[0][N] - pfx[0][i],
            pfx[1][N] - pfx[1][i],
            pfx[2][N] - pfx[2][i]
        });
        res = max(res, left + right);
    }
    cout << res;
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
