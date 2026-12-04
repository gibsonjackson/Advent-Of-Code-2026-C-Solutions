
#include <bits/stdc++.h>
using namespace std;

int solve(const string& s) {
    int n = s.size();

    for (int k = 1; k <= n; k++) {
        vector<char> color(k, '?');
        bool valid = true;

        for (int i = 0; i < n; i++) {
            if (s[i] == '?') continue;

            int pos = i % k;

            if (color[pos] == '?') {
                color[pos] = s[i];
            } else if (color[pos] != s[i]) {
                valid = false;
                break;
            }
        }

        if (valid) return k;
    }

    return n;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    long long ans = 0;

    while (cin >> s) {
        ans += solve(s);
    }

    cout << ans << '\n';
}
