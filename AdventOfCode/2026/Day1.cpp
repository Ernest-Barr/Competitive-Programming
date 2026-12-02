#include <bits/stdc++.h>

using namespace std;
using i64 = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    map<i64, i64> freq;
    ifstream file("data/day1");
    string num;

    while (getline(file, num)) {
        freq[stoll(num)]++;
    }

    vector<pair<int, int>> pairs(freq.begin(), freq.end());
    sort(pairs.begin(), pairs.end(),
         [](const auto& a, const auto& b) { return a.second > b.second; });

    const i64 n = pairs.size();
    const i64 most = pairs[0].first * pairs[1].first * pairs[2].first;
    const i64 least =
        pairs[n - 1].first * pairs[n - 2].first * pairs[n - 3].first;

    cout << "Three Most Frequent: " << most << "\n";
    cout << "Three LeastFrequent: " << least << "\n";
}
