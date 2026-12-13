#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char x;
    cin >> x;

    if(x>='a' && x <= 'z'){
        char capital = x-32;
        cout << capital;
    }else{
        char small = x + 32;
        cout << small;
    }

    return 0;
}