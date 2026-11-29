#include <bits/stdc++.h>  // Master library for including all Library / header file
using namespace std;

int main() {
    // desync with printf and scanf
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    double pi = 3.141592653;
    double R;
    cin >> R;
    double Area = pi * R * R;
    //set 9 digit after decimal point
    /*library for "cout << fixed << setprecision(9);" is "#include<iomanip>"*/
    cout << fixed << setprecision(9);
    cout << Area;
    return 0;
}