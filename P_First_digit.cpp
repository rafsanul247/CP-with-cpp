#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char x;

    cin>>x;
    if(x>='0' && x<='9' && x % 2 == 0){
        cout<<"EVEN\n";
    }else{
        cout <<"ODD\n";
    }

    return 0;
}




// #include <bits/stdc++.h>
// using namespace std;
// using ll = long long;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     string s;
//     cin>>s;

//     // String er specific index er value theke -'0' bad dile sei data type int hoye jay.
//     int first_digit = s[0] - '0';

//     if(first_digit % 2 == 0){
//         cout<<"EVEN\n";
//     }else{
//         cout<<"ODD\n";
//     }

//     return 0;
// }