#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n;
    cin>>n;
    int solution = 0;

    for(int i = 0; i<n;i++){
        int a,b,c;
        cin>>a>>b>>c;
        if(a+b+c >=2 )solution++;
    }

    cout<<solution<<endl;

    return 0;
}