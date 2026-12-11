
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

    string word;
    cin >> word;
    vector<vi> left(2, vi(26, 0));
    vector<vi> right(2, vi(26, 0)); // 1 is even, 0 is odd

    rep(i, 0, n) {
        int c = word[i] - 'a';
        right[i % 2][c]++;
    }
    int res = n;
    if (n % 2 == 0) {
        res = n - *max_element(all(right[0])) - *max_element(all(right[1]));
    } else {
        rep(i, 0, n) {
            int ch = word[i] - 'a';

            right[i % 2][ch]--;

            int maxEven = 0;
            int maxOdd = 0;
            rep(l, 0, 26) {
                maxEven = max(maxEven, left[1][l] + right[0][l]);
                maxOdd = max(maxOdd, left[0][l] + right[1][l]);
            }

            left[i % 2][ch]++;
            res = min(res, n - maxEven - maxOdd);
        }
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
