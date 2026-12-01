#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int a, b, c;
    cin >> a >> b >> c;

    int minimum = min({a, b, c});
    int maximum = max({a, b, c});

    cout << minimum << " " << maximum << '\n';
    return 0;
}