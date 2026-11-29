#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    long long a, b;
    cin >> a >> b;
    a = a % 10;
    b = b % 10;
    long long sum = a + b;
    cout << sum << "\n";
    return 0;
}