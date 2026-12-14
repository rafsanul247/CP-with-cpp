#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int a,b,c;
    char s,q;
    cin>>a>>s>>b>>q>>c;

    if(s=='+' && a+b == c) cout<<"Yes\n";
    else if(s=='-' && a-b == c) cout<<"Yes\n";
    else if(s=='*' && a*b == c) cout<<"Yes\n";
    else{
        if(s=='+') cout << a+b<<endl;
        else if(s=='-') cout<<a-b<<endl;
        else if(s=='*') cout<<a*b<<endl;
    }
    return 0;
}