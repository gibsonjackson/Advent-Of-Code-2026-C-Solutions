
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    char c;

    // Read the entire document, ignoring whitespace and Markdown.
    while (cin.get(c)) {
        if (c == '?' || c == 'r' || c == 'o' ||
            c == 'y' || c == 'g' || c == 'b' || c == 'v') {
            s += c;
        }
    }

    int n = s.size();

    for (int k = 1; k <= n; k++) {
        vector<char> color(k, '?');
        bool valid = true;

        for (int i = 0; i < n; i++) {
            if (s[i] == '?') continue;

            int pos = i % k;

            if (color[pos] == '?') {
                color[pos] = s[i];
            } 
            else if (color[pos] != s[i]) {
                valid = false;
                break;
            }
        }

        if (valid) {
            cout << k << '\n';
            return 0;
        }
    }

    return 0;
}
