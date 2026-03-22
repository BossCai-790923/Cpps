#include <bits/stdc++.h>
using namespace std;

int max_value_of_necklace(const string& s) {
    int n = s.size();
    vector<int> pos_values(n);
    vector<long long> prefix_sum_pos(n + 1, 0); 

    
    for (int i = 0; i < n; ++i) {
        pos_values[i] = s[i] - 'A' + 1;
        prefix_sum_pos[i + 1] = prefix_sum_pos[i] + pos_values[i];
    }

    long long initial_value = 0;
    for (int i = 0; i < n; ++i) {
        initial_value += pos_values[i] * (i + 1);
    }


}

int main() {
    string s;
    cin >> s;
    cout << max_value_of_necklace(s) << endl;
    return 0;
}
