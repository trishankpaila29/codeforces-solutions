#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int a1,a2,b1,b2;
        cin >> a1 >> a2 >> b1 >> b2;
        int cnt = 0;
        int x1 = min(a1,a2);
        int x2 = max(a1,a2);
        int y1 = min(b1,b2);
        int y2 = max(b1,b2);
        if(x2==y2 and x1==y1) {
            cout << 0 << "
";
        }
        else if(x1>=y2) {
            cout << 4 << "
";
        }
        else if(x2>=y2 and x1>=y1) {
            cout << 2 << "
";
        }
        else {
            cout << 0 << "
";
        }
    }
}