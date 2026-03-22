#include<bits/stdc++.h>
using namespace std;

int n;
int l[11][11];
bool visited[11][11];
int fy[] = {1, 0, -1, 0};
int fx[] = {0, 1, 0, -1};

void dfs(int x, int y, int k) {
    if (l[y][x] == 2) {
        cout << "YES" << endl;
        exit(0); 
    }
    

    for (int i = 0; i < 4; i++) {
        int ty = y + fy[i];
        int tx = x + fx[i];
        if (ty >= 1 && ty <= n && tx >= 1 && tx <= n && l[ty][tx] != 1 && !visited[ty][tx]) {
            visited[ty][tx] = true;
            dfs(tx, ty, k + 1);
            visited[ty][tx] = false;
        }
    }
}

int main() {
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> l[j][i];
            // visited[i][j] = false; 
        }
    }

    dfs(1, 1, 0);

    cout << "NO" << endl; 
    return 0;
}