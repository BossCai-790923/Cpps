#include <bits/stdc++.h>
using namespace std;

int sumarr[2500][2500];
bool path[2500][2500];

int main() {
    freopen("mowing.in","r",stdin);
    freopen("mowing.out","w",stdout);
    int sum = 0;
    int minInterval = INT_MAX; 
    int n;
    cin >> n;
    int x = 1250, y = 1250;

    path[y][x] = true;
    sumarr[y][x] = sum;

    for (int i = 0; i < n; i++) {
        char dir;
        int steps;
        cin >> dir >> steps;

        for (int j = 0; j < steps; j++) {
            
            if (dir == 'N') y++;
            else if (dir == 'S') y--;
            else if (dir == 'W') x--;
            else if (dir == 'E') x++;

            sum++;

            if (!path[y][x]) {
                path[y][x] = true;
                sumarr[y][x] = sum;
            } else {
                int lastVisit = sumarr[y][x];
                minInterval = min(minInterval, sum - lastVisit);
                sumarr[y][x] = sum; 
            }
        }
    }

    
    if (minInterval == INT_MAX) {
        cout << -1 << endl;
    } else {
        cout << minInterval << endl;
    }

    return 0;
}
