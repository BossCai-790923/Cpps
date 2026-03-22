#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int W, H;
        cin >> W >> H;
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        int w, h;
        cin >> w >> h;

        int wid = x2 - x1;
        int hei = y2 - y1;

        if ((wid + w > W) && (hei + h > H)) {
            cout << -1 << endl;
            continue;
        }

        int min_distance = INT_MAX;


        if (w <= x1) {
            min_distance = 0;
        } else if (w + wid <= W) {
            min_distance = min(min_distance, w - x1);
        }

       
        if (w <= (W - x2)) {
            min_distance = 0;
        } else if (w + wid <= W) {
            min_distance = min(min_distance, w - (W - x2));
        }

        if (h <= y1) {
            min_distance = 0;
        } else if (h + hei <= H) {
            min_distance = min(min_distance, h - y1);
        }

   
        if (h <= (H - y2)) {
            min_distance = 0;
        } else if (h + hei <= H) {
            min_distance = min(min_distance, h - (H - y2));
        }

        if (min_distance == INT_MAX) {
            cout << -1 << endl;
        } else {
            cout << min_distance << endl;
        }
    }
    return 0;
}