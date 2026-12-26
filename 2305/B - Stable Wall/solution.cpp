#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,m;
        cin >> n >> m;
        int cnt = 0;
        vector<pair<int,string>> v;
        for(int i=0;i<n;i++) {
            string s;
            cin >> s;
            int x = count(s.begin(),s.end(),'#');
            v.push_back({x,s});
        }
        sort(v.rbegin(),v.rend());
        for(int i=0;i<n-1;i++) {
            for(int j=0;j<m;j++) {
                if(v[i+1].second[j]=='#' and v[i].second[j]=='.') {
                    cnt++;
                    break;
                }
            }
            if(cnt==1) break;
        }
        if(cnt==1) {
            cout << "NO" << "
";
        }
        else {
            cout << "YES" << "
";
        }
        
    }
}