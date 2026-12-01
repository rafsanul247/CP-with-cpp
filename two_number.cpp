#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    int a,b;
    cin>>a>>b;

    double division = (double)a / b;

    cout << "floor " << a <<" / " << b << " = " << floor(division) << "\n";
    cout << "ceil " << a <<" / " << b << " = " << ceil(division) << "\n";
    cout << "round " << a <<" / " << b << " = " << round(division) << "\n";

    return 0;
}