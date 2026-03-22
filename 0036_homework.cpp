#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("breedflip.in", "r", stdin);
    freopen("breedflip.out", "w", stdout);
    int n, ans = 0;
    cin >> n;
    string a, b;
    cin >> a;
    cin >> b;
    bool inDifferentSegment = false;  

    for (int i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            if (!inDifferentSegment) {
                ans++;
                inDifferentSegment = true;
            }
        } else {
            inDifferentSegment = false;  
        }
    }

    cout << ans;
    return 0;
}