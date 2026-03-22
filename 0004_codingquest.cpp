#include <bits/stdc++.h>
using namespace std;
vector<int> options;
options.push_back(1);
options.push_back(2);
options.push_back(12);
options.push_back(40);
int count = 0;
int count_options(int distance) {

    if (distance == 0) {
        return 1;
    }

    if (distance < 0) {
        return 0;
    }

    
    for (int option : options) {
        count += count_options(distance - option, options);
    }
    return count;
}

int main() {
    // vector<int> options = [40, 12, 2, 1];
    int distance = 856;
    int total_options = count_options(distance);
    return 0;
}