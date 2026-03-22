#include<iostream>
using namespace std;

int s[4];
int t[4][21];
int l, r, minEach, total = 0;

void dfs(int subject, int index) {

    if (index == s[subject]) {
        minEach = min(max(l, r), minEach);
        return;
    }
    l += t[subject][index];
    dfs(subject, index + 1);
    l -= t[subject][index];

    r += t[subject][index];
    dfs(subject, index + 1);
    r -= t[subject][index];
}

int main () {
    for (int i = 0; i < 4; i++) {
        cin >> s[i];
    }
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < s[i]; j++) {
            cin >> t[i][j];
        }
        l = 0;
        r = 0;
        minEach = 2147483647;
        dfs(i, 0);
        total += minEach;
    }
    cout << total;
}