#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int A,B;
    char S;

    cin >> A >> S >> B;

    switch (S){

    case '+': cout << A+B; break;
    case '-': cout << A-B; break;
    case '*': cout << A*B; break;
    case '/': cout << A/B; break;
    
    default:cout << "Please enter a correct oparetor!\n";break;
    }

    return 0;
}