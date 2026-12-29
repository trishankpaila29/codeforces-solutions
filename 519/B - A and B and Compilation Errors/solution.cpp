#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    long long sum = 0;
    long long sum1 = 0;
    for(int i=0;i<n;i++) {
        long long a;
        cin >> a;
        sum += a;
    }
    for(int i=0;i<n-1;i++) {
        long long b;
        cin >> b;
        sum -= b;
        sum1 += b;
    }
    for(int i=0;i<n-2;i++) {
        long long c;
        cin >> c;
        sum1 -= c;
    }
    cout << sum << "
";
    cout << sum1;
}