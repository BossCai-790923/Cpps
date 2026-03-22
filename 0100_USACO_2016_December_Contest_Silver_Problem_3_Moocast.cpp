/*
#include<bits/stdc++.h>
using namespace std;

vector<bool> visited;
vector<vector<int>> adj;

int dfs(int cow) {
    stack<int> stack;
    stack.push(cow);
    visited[cow] = true;
    int count = 1;

    while (!stack.empty()) {
        int current = stack.top();
        stack.pop();
        for (int neighbor : adj[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                stack.push(neighbor);
                count++;
            }
        }
    }
    return count;
}

int main() {
    // freopen("moocast.in", "r", stdin);
    int N;
    cin >> N;
    int cows[N][3];

    for (int i = 0; i < N; ++i) {
        int x, y, p;
        cin >> x >> y >> p;
        cows[i][0] = x;
        cows[i][1] = y;
        cows[i][2] = p;
    }

    // Build adjacency list
    adj.resize(N);
    for (int i = 0; i < N; ++i) {
        int x1 = cows[i][0];
        int y1 = cows[i][1];
        int p1 = cows[i][2];
        for (int j = 0; j < N; ++j) {
            if (i == j) continue;
            int x2 = cows[j][0];
            int y2 = cows[j][1];
            int distance_sq = (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
            if (distance_sq <= p1 * p1) {
                adj[i].push_back(j);
            }
        }
    }

    int max_reach = 0;
    for (int i = 0; i < N; ++i) {
        visited.assign(N, false);  // Reset visited for each DFS
        int reach = dfs(i);
        if (reach > max_reach) {
            max_reach = reach;
        }
    }

    // freopen("moocast.out", "w", stdout);
    cout << max_reach << endl;

    return 0;
}
*/

#include<bits/stdc++.h>
using namespace std;
