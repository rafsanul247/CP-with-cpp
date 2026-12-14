#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll l1, r1, l2, r2;
    cin >> l1 >> r1 >> l2 >> r2;

    ll start = max(l1, l2);
    ll end = min(r1, r2);

    if (start <= end) {
        cout << start << " " << end << "\n";
    } else {
        cout << -1 << "\n";
    }

    return 0;
}