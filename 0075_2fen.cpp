//https://usaco.org/index.php?page=viewproblem2&cpid=594
#include <iostream>
#include <algorithm>
using namespace std;
int n, k;
int hb[50010];

bool enough(int r) {
    int needed = 1, left = hb[0];
    for (int i = 1; i < n; i++) {
        if (hb[i] > left + r + r) {
            left = hb[i];
            needed++;
        }
    }
    return needed <= k;
}

int main () {
    freopen("angry.in", "r", stdin);
    freopen("angry.out", "w", stdout);
    cin >> n >> k;
    for (int i = 0; i < n; i++) {
        cin >> hb[i];
    }
    sort(hb, hb + n);
    int l = 0, r = (hb[n - 1] + hb[0]) / 2 + 1, Q;
    while (l < r) {
//        cout << l << ' ' << r << '\n';
        Q = (l + r) / 2;
        if (enough(Q)) {
            r = Q;
        } else {
            l = Q + 1;
        }
    }
    cout << l << endl;
}