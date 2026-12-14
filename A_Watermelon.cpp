#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int w;
    cin>>w;

    if(w%2!=0){
        cout<<"NO";
    }else{
        if(w==2) cout<<"NO";
        else cout<<"YES";
    }

    return 0;
}