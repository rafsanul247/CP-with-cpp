#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int a,b,c;
    cin>>a>>b>>c;

    int arr[3] ={a,b,c};
    sort(arr,arr + 3);
    
    cout<<arr[0]<<endl;
    cout<<arr[1]<<endl;
    cout<<arr[2]<<endl<<endl;
    cout<<a <<endl<<b<<endl<<c<<endl;

    return 0;
}