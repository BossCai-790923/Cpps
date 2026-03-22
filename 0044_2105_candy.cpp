#include <bits/stdc++.h>
using namespace std;

bool canFindSubarrayWithSum(vector<int>& sumarr, int n, int m, int length) {
    for (int i = length; i <= n; i++) {
        if (sumarr[i] - sumarr[i - length] >= m) {
            return true;
        }
    }
    return false;
}

int main(){
    int n, m, temp;
    cin >> n >> m;
    vector<int> sumarr(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> temp;
        sumarr[i] = temp + sumarr[i - 1];
    }

    int left = 1;
    int right = n;
    int ans = 0;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (canFindSubarrayWithSum(sumarr, n, m, mid)) {
            ans = mid;
            right--;
        } else {
            left++;
        }
    }

    cout << ans << endl;

    return 0;
}
