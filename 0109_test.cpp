#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> vec(n);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        vec[a-1].push_back(b);
    }

    for (int i = 0; i < n; i++) {
        sort(vec[i].begin(), vec[i].end());
        cout << vec[i].size() << " ";
        for (int j = 0; j < vec[i].size(); j++) {
            cout << vec[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}