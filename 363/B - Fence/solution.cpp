#include<bits/stdc++.h>
using namespace std;
int main() {
    int n,k;
    cin >> n >> k;
    vector<int> v(n);
    long long sum = 0;
    for(int i=0;i<n;i++) {
        cin >> v[i];
        if(i<k) {
            sum += v[i];
        }
    }
    long long x = 1;
    long long maxi = sum;
    for(int i=0;i<n;i++) {
        if(i<k) {
            
        }
        else {
            sum = sum + v[i] - v[i-k];
            if(maxi>sum) {
                x = i+1-(k-1);
                maxi = sum;
            }
        }
    }
    cout << x;
}