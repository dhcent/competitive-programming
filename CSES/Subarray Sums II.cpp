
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
    ll n;
    ll x;
    cin >> n >> x;

    map<ll, ll> freq;

    freq[0] = 1;
    ll ans = 0;
    ll cur_sum = 0;
    rep(i, 0, n) {
        ll num; cin >> num;
        cur_sum += num;
        auto it = freq.find(cur_sum - x);
        if (it != freq.end()) {
            ans += it->second;
        }
        freq[cur_sum]++;
    }

    cout << ans;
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
