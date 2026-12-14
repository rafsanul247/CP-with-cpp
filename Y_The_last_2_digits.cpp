#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll a, b, c, d;
    cin >> a >> b >> c >> d;

    ll ans = (a % 100);
    ans = (ans * (b % 100)) % 100;
    ans = (ans * (c % 100)) % 100;
    ans = (ans * (d % 100)) % 100;

    if (ans < 10) {
        cout << "0" << ans << "\n";
    } else {
        cout << ans << "\n";
    }

    return 0;
}