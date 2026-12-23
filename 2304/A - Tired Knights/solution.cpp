#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<long long> v(n);
        long long maxi = 0;
        for(int i=0;i<n;i++) {
            cin >> v[i];
            if(v[i]>maxi) {
                maxi = v[i];
            }
        }
        if(v[0]==maxi or v[n-1]==maxi) {
            cout << maxi-1 << "
";
        }
        else {
            cout << maxi-2 << "
";
        }
    }
}