#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    while(n--) {
        long long x;
        cin >> x;
        bool y = true;
        long long z = sqrtl(x);
        for(long long i=2;1LL*i*i<=z;i++) {
            if(z%i==0) {
                y = false;
                break;
            }
        }
        if(z>1 and 1LL*z*z==x and y) {
            cout << "YES" << "
";
        }
        else {
            cout << "NO" << "
";
        }
    }
}