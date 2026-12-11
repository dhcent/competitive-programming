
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
    int n; cin >> n;

    vll cows(n);

    rep(i, 0, n) {
        cin >> cows[i];
    }

    vll sum(n+1);
    sum[0] = 0;

    rep(i, 1, n+1) {
        sum[i] = (sum[i-1] + cows[i-1]) % 7;
    }

    map<ll, ll> mp;
    ll res = LLONG_MIN;

    rep(i, 0, n+1) {
        if (mp.contains(sum[i])) {
            res = max(res, i - mp[sum[i]]);
        } else {
            mp[sum[i]] = i;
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
