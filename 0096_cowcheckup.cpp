#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n + 1);
    vector<int> b(n + 1);
    vector<long long> frequency(n + 1, 0);




    for (int i = 1; i <= n; i++){
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++){
        cin >> b[i];
    }

    for (int l = 1; l <= n; l++) {
        for (int r = l; r <= n; r++) {
            auto c = a;//duplicate a
            reverse(c.begin() + l, c.begin() + r + 1);

            int nowmatch = 0;//search now match
            for (int i = 1; i <= n; i++) {
                if (c[i] == b[i]) nowmatch++;
            }

            frequency[nowmatch]++;
        }
    }




    for (int i = 0; i <= n; i++) {
        cout << frequency[i] <<endl;
    }




    return 0;
}
