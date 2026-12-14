#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll a,b,c,d;
    cin>>a>>b>>c>>d;

    if(b * log(a) > d * log(c)) cout<<"YES\n";
    else cout<<"NO\n";

    return 0;
}