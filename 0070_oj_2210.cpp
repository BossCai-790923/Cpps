#include <iostream>
using namespace std;
int nums[30];
bool used[30];
int n, m, ans = 0;

bool prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return false;
    return true;
}

void dfs(int k, int sum, int p) {
    if (k == m) {
        if (prime(sum)) {
            ans++;
//            cout << sum << endl;
        }
        return;
    }
    for (int i = p + 1; i < n; i++) {
        if (!used[i]) {
//            cout << k << i << ' ';
            used[i] = true;
            dfs(k + 1, sum + nums[i], i);
            used[i] = false;
        }
    }
}

int main () {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    dfs(0, 0, -1);
    cout << ans;
}