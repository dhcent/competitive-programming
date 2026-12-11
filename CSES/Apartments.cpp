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

    int n, m, k;
    cin >> n >> m >> k;

    vi a(n);
    vi b(m);

    rep(i, 0, n) {
        cin >> a[i];
    }

    rep(i, 0, m) {
        cin >> b[i];
    }

    sort(all(a));
    sort(all(b));

    int a_i = 0, b_i = 0;
    int res = 0;
    while (a_i < n && b_i < m) {
        if (abs(a[a_i] - b[b_i]) <= k) {
            a_i++;
            b_i++;
            res++;
        } else if (a[a_i] > b[b_i]) {
            b_i++;
        } else {
            a_i++;
        }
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
