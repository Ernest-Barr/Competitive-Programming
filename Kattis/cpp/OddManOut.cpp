#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, i = 1;
    cin >> n;

    while (n--) {
        map<int, int> mp;

        int g, res = 0, mn = INT_MAX;
        cin >> g;

        while (g--) {
            int id;
            cin >> id;
            mp[id]++;
        }

        for (const auto& [id, freq] : mp) {
            if (freq < mn) {
                mn = freq;
                res = id;
            }
        }

        cout << "Case #" << i++ << ": " << res << "\n";
    }
}
