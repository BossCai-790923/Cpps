/*
#include <bits/stdc++.h>
using namespace std;

int n, m;
int land[110][110];
bool visited[110][110];
int max_area = 0;

int dy[] = {1, 0, -1, 0};
int dx[] = {0, 1, 0, -1};

int dfs(int x, int y, int depth) {
    if (x < 1 || y < 1 || x > m || y > n || visited[y][x] || land[y][x] != depth)
        return 0;
    
    visited[y][x] = true;
    int area = 1;
    
    for (int i = 0; i < 4; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        area += dfs(nx, ny, depth);
    }
    
    return area;
}

int main() {
    cin >> n >> m;
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            char temp;
            cin >> temp;
            land[i][j]=int(temp);
        }
    }
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (!visited[i][j]) {
                int current_depth = land[i][j];
                int current_area = dfs(j, i, current_depth);
                max_area = max(max_area, current_area);
            }
        }
    }
    
    cout << max_area << endl;
    return 0;
}
*/
#include <bits/stdc++.h>
using namespace std;

int n, m;
int land[110][110];
bool visited[110][110];
int max_area = 0;


int dy[] = {-1, 0, 1, 0};
int dx[] = {0, 1, 0, -1};

int main() {
    cin >> n >> m;
    

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            char temp;
            cin >> temp;
            land[i][j] = temp - '0';
        }
    }
    

    for (int i = 1; i <= n; i++) {;
        for (int j = 1; j <= m; j++) {
            if (!visited[i][j]) {
                int current_depth = land[i][j];
                int current_area = 0;
                

                queue<pair<int, int>> q;
                q.push({i, j});
                visited[i][j] = true;
                
                while (!q.empty()) {
                    pair<int,int> temp = q.front();
                    int y=temp.first;
                    int x=temp.second;
                    q.pop();
                    current_area++;
                    

                    for (int k = 0; k < 4; k++) {
                        int ny = y + dy[k];
                        int nx = x + dx[k];
                        
                        if (ny >= 1 && ny <= n && nx >= 1 && nx <= m && !visited[ny][nx] && land[ny][nx] == current_depth) {
                            visited[ny][nx] = true;
                            q.push({ny, nx});
                        }
                    }
                }
                
                max_area = max(max_area, current_area);
            }
        }
    }
    
    cout << max_area << endl;
    return 0;
}