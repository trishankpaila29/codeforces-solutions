#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        long long n,k;
        cin >> n >> k;
        long long x = k*k;
        if(x>n) {
            cout << "NO" << "
";
        }
        else {
            long long y = n-x;
            if(y%2==0) {
                cout << "YES" << "
";
            }
            else {
                cout << "NO" << "
";
            }
            
        }
    }
}