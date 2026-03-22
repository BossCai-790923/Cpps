#include<iostream>
using namespace std;

int n;
int result[10];
int nums[10];
bool used[10];

void print() {
    for (int i = 1; i <= n; i++) {
        cout << nums[result[i]];
        if (i != n) {
            cout << ' ';
        } else {
            cout << '\n';
        }
    }
}

void dfs(int k) {
    for (int i = 1; i <= n; i++) {
        if (!used[i]) {
            result[k] = i;
            used[i] = true;
            if (k == n) {
                print();
            } else {
                dfs(k + 1);

            }
            used[i] = false;
        }
    }
}

int main () {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        nums[i] = i;
    }
    dfs(1);
}