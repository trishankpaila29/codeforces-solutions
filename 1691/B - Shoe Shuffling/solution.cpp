#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<long long> v(n);
        vector<int> x;
        for(int i=0;i<n;i++) {
            cin >> v[i];
        }
        int cnt = 1;
        int y = 0;
        for(int i=0;i<n-1;i++) {
            if(v[i]==v[i+1]) {
                cnt++;
            }
            else {
                x.push_back(cnt);
                cnt = 1;
            }
        }
        x.push_back(cnt);
        if(*min_element(x.begin(),x.end())<2) {
            cout << -1;
        }
        
        else {
            for(int i=0;i<x.size();i++) {
                for(int j=1;j<=x[i];j++) {
                    if(j==1) {
                        cout << x[i]+y << " ";
                    }
                    else {
                        cout << y+j-1 << " ";
                    }
                }
                y+=x[i];
            }
        }
        cout << "
";
    }
}