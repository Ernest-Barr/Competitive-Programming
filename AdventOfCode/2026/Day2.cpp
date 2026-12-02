#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    unordered_map<char, int> mp = {{'r', 0}, {'o', 1}, {'y', 2},
                                   {'g', 3}, {'b', 4}, {'v', 5}};

    string str;
    ifstream file("data/day2");
    // Starts at r in roygbv repeating pattern.

    while (getline(file, str)) {
        const int n = str.length();
        int dist = 0, dist2 = 0, curr = 0, prev = 0;

        for (int i = 0; i < n; ++i) {
            curr = mp[str[i]];
            // TODO: Find modular arithmetic rule
            dist += (curr > prev) ? curr - prev : 6 + curr - prev;
            prev = curr;
        }

        cout << "Part 1 Total Distance: " << dist << "\n";
        // cout << "Part 2 Total Distance: " << dist2 << "\n";
    }
}
