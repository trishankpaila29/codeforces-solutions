#include<bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        for(int i=0;i<n;i++) {
            cin >> v[i];
        }
        int left = 0;
        int right = n-1;
        int lsum=  0;
        int rsum = 0;
        int x = 0;
        while(left<=right) {
            if(lsum>=rsum) {
                rsum += v[right];
                right--;
            }
            else {
                lsum += v[left];
                left++;
            }
            if(lsum==rsum) {
                x = n-(right-left+1);
            }
        }
        cout << x << "
";
    }
}