#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string first_name1,second_name1,first_name2, second_name2;

    cin >> first_name1 >> second_name1;
    cin >> first_name2 >> second_name2;
    
    
    if(second_name1 == second_name2) {
        cout << "ARE Brothers\n";
    }else{
        cout << "NOT\n";
    }

    return 0;
}