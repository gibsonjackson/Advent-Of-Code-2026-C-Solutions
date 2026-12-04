#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<string> g;
    string s;

    while (getline(cin, s)) {
        if (!s.empty()) g.push_back(s);
    }

    int h = g.size();
    int w = g[0].size();

    long long ans = 0;

    for (int r = 0; r < h; r++) {
        for (int c = 0; c < w; c++) {
            if (g[r][c] != '#') continue;

            for (int d = 1; r + d < h && c + d < w; d++) {
                if (g[r][c + d] == '#' &&
                    g[r + d][c] == '#' &&
                    g[r + d][c + d] == '#') {
                    ans++;
                }
            }
        }
    }

    cout << ans << '\n';
}