#include<bits/stdc++.h>
using namespace std;
int main() {
    int m,s;
    cin >> m >> s;
    vector<int> small(m);
    if(m==1 and s==0) {
        cout << 0 << " " << 0;
        return 0;
    }
    if(s>=1 and s<=9*m) {
        int rem = s;
        for(int i=m-1;i>=0;i--) {
            if(rem<=9 and i!=0) {
                small[i] = rem-1;
                small[0] = 1;
                break;
            }
            else if(rem<=9 and i==0) {
                small[i]=rem;
            }
            else if(rem>9) {
                small[i] = 9;
                rem -= 9;
            }
        }
        for(int i=0;i<small.size();i++) {
            cout << small[i];
        }
        cout << " ";
        for(int i=0;i<m;i++) {
            if(s>9) {
                cout << 9;
                s -= 9;
            }
            else if(s<=9) {
                cout << s;
                s = 0;
            }
        }
        
    }
    else {
        cout << -1 << " " << -1;
    }
}