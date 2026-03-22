#include<bits/stdc++.h>
using namespace std;

int main() {
    freopen("lostcow.in","r",stdin);
    freopen("lostcow.out","w",stdout);
    int x, y;
    cin >> x >> y;
    
    int travelled = 0;
    int current_pos = x;
    int step = 1;
    
    while (true) {
        int next_pos;
        if (step % 2 == 1) {
            next_pos = x + pow(2, step - 1);
        } else {
            next_pos = x - pow(2, step - 1);
        }

        
        if ((x <= y && next_pos >= y) || (x >= y && next_pos <= y)) {
            travelled += abs(y - current_pos);
            break;
        } else {
            travelled += abs(next_pos - current_pos);
        }

        current_pos = next_pos;
        step++;
    }
    
    cout << travelled << endl;
    return 0;
}
