#include<bits/stdc++.h>
using namespace std;

pair<int, int> stop[10000000];

int main() {
    int L, N, r1, r2;
    cin >> L >> N >> r1 >> r2;
    for (int i = 0; i < N; i++) {
        cin >> stop[i].first >> stop[i].second;
    }
    vector<bool> match(N, false);
    int max_tastiness = 0;

    for (int i = N - 1; i >= 0; i--) {
        if (stop[i].second > max_tastiness) {
            match[i] = true;


            max_tastiness = stop[i].second;



        }
    }

    long long prev_stop_pos = 0;
    long long ans = 0;
    for (int i = 0; i < N; i++) {
        if (match[i]) {
            long long travel_dist = stop[i].first - prev_stop_pos;
            long long rest_time = travel_dist * r1 - travel_dist * r2;
            ans += rest_time * stop[i].second;
            prev_stop_pos = stop[i].first;
        }
    }
    cout << ans << endl;
    return 0;



}