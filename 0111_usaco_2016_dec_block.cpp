#include<bits/stdc++.h>
using namespace std;

int main() {
    // freopen("blocks.in", "r", stdin);
    // freopen("blocks.out", "w", stdout);
    int n;
    cin >> n;
    vector<pair<string, string>> boards(n);
    for (int i = 0; i < n; ++i) {
        cin >> boards[i].first >> boards[i].second;
    }

    int max_counts[26] = {0}; 

    for (char c = 'a'; c <= 'z'; ++c) {
        int total = 0;
        for (const auto& board : boards) {
            int cnt1 = count(board.first.begin(), board.first.end(), c);
            int cnt2 = count(board.second.begin(), board.second.end(), c);
            total += max(cnt1, cnt2); 
        }
        max_counts[c - 'a'] = total;
    }

    for (int i = 0; i < 26; ++i) {
        cout << max_counts[i] << endl;
    }
    return 0;
}