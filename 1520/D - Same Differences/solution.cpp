#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        map<long long, long long> mp;
 
        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            mp[x - (i + 1)]++;
        }
 
        long long cnt = 0;
 
        for (auto it : mp) {
            long long y = it.second;
            cnt += (y * (y - 1)) / 2;
        }
 
        cout << cnt << '
';
    }
 
    return 0;
}