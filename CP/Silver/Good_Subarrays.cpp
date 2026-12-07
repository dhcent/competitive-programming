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

    int n;
    cin >> n;
    int total = 0;
    ll res = 0;
    unordered_map<int, ll> freq;
    freq[0] = 1;
    string num;
    cin >> num;
    for (int i = 0; i < n; ++i) {
        int digit = num[i] - '0';
        total += digit - 1;

        res += freq[total]++;
    }

    cout << res << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
