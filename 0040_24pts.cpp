#include <bits/stdc++.h>
using namespace std;


int count_valid_combinations(const vector<array<int, 4>>& groups) {
    int n = 3;  
    int count = 0;

    for (const auto& group : groups) {
        int n1 = group[0], n2 = group[1], n3 = group[2], n4 = group[3];
        bool ok = false;

        for(int j = 0; j < n && !ok; j++) {
            for(int k = 0; k < n && !ok; k++) {
                for(int l = 0; l < n && !ok; l++) {
                    int a = n1, b = n2, c = n3, d = n4;
                    if(l == 2) {
                        c *= d;
                        d = 1;
                    }
                    if(k == 2) {
                        b *= c;
                        c = 1;
                    }
                    if(j == 2) {
                        a *= b;
                        b = 1;
                    }
                    int ans = a;
                    if(j == 0) {
                        ans += b;
                    } else if(j == 1) {
                        ans -= b;
                    }
                    if(k == 0) {
                        ans += c;
                    } else if(k == 1) {
                        ans -= c;
                    }
                    if(l == 0) {
                        ans += d;
                    } else if(l == 1) {
                        ans -= d;
                    }
                    if(ans == 24) {
                        ok = true;
                    }
                }
            }
        }
        
        if(ok) count++;
    }

    return count;
}

int main() {
    int n;
    cin >> n;
    vector<array<int, 4>> groups(n);

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < 4; ++j) {
            cin >> groups[i][j];
        }
    }

    int result = count_valid_combinations(groups);
    cout << result << endl;

    return 0;
}
