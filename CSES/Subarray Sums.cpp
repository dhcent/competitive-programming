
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
    int n, x;

    cin >> n >> x;

    vi arr(n);

    rep(i,0,n) {
        cin >> arr[i];
    }
    int res = 0;
    int L = 0;
    int R = 0;
    int cur = arr[0];
    while (L < n) {
        if (cur < x) {
            R++;
            if (R == n) {
                break;
            }
            cur += arr[R];
        } else if (cur > x) {
            cur -= arr[L++];
        } else {
            res++;
            cur -= arr[L++];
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
