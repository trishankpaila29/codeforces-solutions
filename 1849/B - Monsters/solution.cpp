#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        long long n, k;
        cin >> n >> k;
 
        vector<pair<long long,long long>> x;
 
        for (long long i = 1; i <= n; i++) {
            long long y;
            cin >> y;
 
            if (y % k == 0)
                x.push_back({k, i});
            else
                x.push_back({y % k, i});
        }
 
        sort(x.begin(), x.end(), [](auto a, auto b) {
            if (a.first == b.first)
                return a.second < b.second;
 
            return a.first > b.first;
        });
 
        for (auto p : x)
            cout << p.second << " ";
 
        cout << "
";
    }
 
    return 0;
}