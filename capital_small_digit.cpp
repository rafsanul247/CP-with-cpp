#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char x;
    cin >> x;

    if(x>='0' && x<= '9'){
        cout << "IS DIGIT\n";
    }else{
        if(x >= 'A' && x <= 'Z'){
            cout<<"ALPHA\nIS CAPITAL\n";
        }else{
            cout<<"ALPHA\nIS SMALL\n";
        }
    }

    return 0;
}