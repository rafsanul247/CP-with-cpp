#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    double x;
    cin>>x;

    int decimal = x;
    double y = x-decimal;

    if(y>0) cout<<"float "<<decimal<<" "<<y;
    else cout<<"int "<<decimal;

    return 0;
}