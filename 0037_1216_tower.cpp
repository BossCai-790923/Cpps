#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<vector<int>> map(n, vector<int>(n, 0));
    vector<vector<int>> sum(n, vector<int>(n, 0));
    vector<vector<pair<int, int>>> path(n, vector<pair<int, int>>(n));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            cin >> map[i][j];
        }
    }

  
    for (int j = 0; j < n; j++) {
        sum[n-1][j] = map[n-1][j];
        path[n-1][j] = {n-1, j};
    }

    
    for (int i = n-2; i >= 0; i--) {
        for (int j = 0; j <= i; j++) {
            if (sum[i+1][j] > sum[i+1][j+1]) {
                sum[i][j] = map[i][j] + sum[i+1][j];
                path[i][j] = {i+1, j};
            } else {
                sum[i][j] = map[i][j] + sum[i+1][j+1];
                path[i][j] = {i+1, j+1};
            }
        }
    }

    int i = 0, j = 0;
    vector<pair<int, int>> result_path;
    while (i < n) {
        result_path.push_back({i+1, j+1});
        if (i == n-1) break;
        tie(i, j) = path[i][j];
        // i=path[i][j].first;
        // j=path[i][j].second;
    }

    for (size_t k = 0; k < result_path.size(); k++) {
        cout << result_path[k].first << ',' << result_path[k].second;
        if (k != result_path.size() - 1) cout << "->";
    }
    cout << endl;


    cout << sum[0][0] << endl;

    return 0;
}
