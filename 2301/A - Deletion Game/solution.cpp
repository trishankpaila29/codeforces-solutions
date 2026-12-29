#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        set<int> s;
        for(int i=0;i<n;i++) {
            cin >> v[i];
            if(i<n-1) {
                s.insert(v[i]*2);
            }
        }
        int cnt = 0;
        int i = n-1;
        while(i>=0) {
            if(s.find(v[i])!=s.end()) {
                cnt++;
                
            }
            else {
               int left = 0;
               int right = i-1;
               while(left<right) {
                   if(v[left]+v[right]==v[i]) {
                       cnt++;
                       break;
                   }
                   else if((v[left]+v[right])<v[i]) {
                       left++;
                   }
                   else {
                       right--;
                   }
               }
            }
            i--;
        }
        cout << cnt << "
";
    }
}