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

    vector<pair<int, int>> p;

    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            if (g[i][j] == '#') {
                p.push_back({i, j});
            }
        }
    }

    long long ans = 0;
    int n = p.size();

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            auto [x1, y1] = p[i];
            auto [x2, y2] = p[j];

            int sx = x1 + x2;
            int sy = y1 + y2;

            int dx = x2 - x1;
            int dy = y2 - y1;

            if ((sx - dy) % 2 || (sy + dx) % 2) continue;

            int x3 = (sx - dy) / 2;
            int y3 = (sy + dx) / 2;

            int x4 = (sx + dy) / 2;
            int y4 = (sy - dx) / 2;

            if (x3 >= 0 && x3 < h && y3 >= 0 && y3 < w &&
                x4 >= 0 && x4 < h && y4 >= 0 && y4 < w &&
                g[x3][y3] == '#' && g[x4][y4] == '#') {
                ans++;
            }
        }
    }

    cout << ans / 2 << '\n';
}