#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int total_days;
    cin>>total_days;

    int years = total_days / 365;
    int months = (total_days % 365) / 30;
    int days = (total_days % 365) % 30;

    cout << years <<" years\n";
    cout << months <<" months\n";
    cout << days <<" days\n";

    return 0;
}