#include<bits/stdc++.h>
using namespace std;

int k[201];  
int A, B, N; 
int dist[201]; 

void dfs(int height, int step) {
    
    if (height == B) {
        cout << step << endl;
        exit(0);
    }

    
    if (height < 1 || height > N) {
        return;
    }

    
    if (step >= dist[height]) {
        return;
    }

    
    dist[height] = step;

    
    if (height + k[height] <= N) {
        dfs(height + k[height], step + 1);
    }
    if (height - k[height] >= 1) {
        dfs(height - k[height], step + 1);
    }
}

int main() {
    cin >> N >> A >> B;

    
    if (A == B) {
        cout << 0 << endl;
        return 0;
    }

    for (int i = 1; i <= N; i++) {
        cin >> k[i];
    }

  
    memset(dist, 0x3f, sizeof(dist));

  
    dfs(A, 0);

   
    cout << -1 << endl;
    return 0;
}