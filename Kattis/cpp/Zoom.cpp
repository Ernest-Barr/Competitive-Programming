#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k, c = 1;

    cin >> n >> k;

    while (n--) {
        int num;
        cin >> num;

        if (c % k == 0) cout << num << " ";

        c++;
    }
}
