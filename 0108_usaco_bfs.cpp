#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> adj[101]; 

bool canReach(int start, int target) {
    if (start == target) return true;
    bool visited[101] = {false};
    queue<int> q;
    q.push(start);
    visited[start] = true;
    
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        for (int neighbor : adj[current]) {
            if (neighbor == target) {
                return true;
            }
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
    return false;
}

int main() {
    cin >> n;
    for (int i = 0; i < n - 1; ++i) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b); 
    }
    
    for (int i = 1; i <= n; ++i) {
        bool allReachable = true;
        for (int j = 1; j <= n; ++j) {
            if (!canReach(j, i)) {
                allReachable = false;
                break;
            }
        }
        if (allReachable) {
            cout << i << endl;
            return 0;
        }
    }
    
    cout << -1 << endl;
    return 0;
}