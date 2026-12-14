#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int a,b;
    char s;
    cin>>a>>s>>b;

    if(s=='>' &&  a > b){
        cout<<"Right\n";
    }else if(s=='<' && a<b){
        cout<<"Right\n";
    }else if(s=='=' && a == b){
        cout<<"Right\n";
    }else{
        cout<<"Wrong\n";
    }

    return 0;
}