#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int cnt = 0;
        int total =0;
        for(int i=0;i<n;i++) {
            if(s[i]==')') {
                cnt--;
            }
            else {
                cnt++;
            }
            if(cnt<0) {
                total++;
                cnt = 0;
            }
        }
        cout << total << "
";
    }
}