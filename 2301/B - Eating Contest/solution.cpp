#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n,m;
        cin >> n >> m;
        int x,y;
        cin >> x >> y;
        long long q = n*m-5;
        int x1 = min(x-1,n-x);
        int y1 = min(y-1,m-y);
        int mini = min(x1,y1);
        if(mini==0) {
            cout << "Alice" << "
";
        }
        else {
            if(q%2==0) {
                cout << "Bob" << "
";
            }
            else {
                cout << "Alice" << "
";
            }
        }
    }
}