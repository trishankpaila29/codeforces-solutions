#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n, m;
        cin >> n >> m;
 
        vector<string> s(n);
 
        for(int i = 0; i < n; i++) {
            cin >> s[i];
        }
 
        vector<vector<int>> adj(n + m);
        vector<int> indegree(n + m, 0);
 
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
 
                int col = n + j;
 
                if(s[i][j] == '.') {
                    adj[i].push_back(col);
                    indegree[col]++;
                }
                else {
                    adj[col].push_back(i);
                    indegree[i]++;
                }
            }
        }
 
        queue<int> q;
 
        for(int i = 0; i < n + m; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }
 
        int cnt = 0;
 
        while(!q.empty()) {
            int u = q.front();
            q.pop();
 
            cnt++;
 
            for(int v : adj[u]) {
                indegree[v]--;
 
                if(indegree[v] == 0) {
                    q.push(v);
                }
            }
        }
 
        cout << (cnt == n + m ? "YES" : "NO") << '
';
    }
 
    return 0;
}