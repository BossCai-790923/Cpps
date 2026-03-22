#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T; 

    while (T--) {
        int n, rt, dw;
        int ans = 0;

        cin >> n >> rt >> dw; 
        int count[n][n];
        bool marked[n][n];

        memset(count, 0, sizeof(count)); 
        memset(marked,0,sizeof(marked));

       
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                char temp;
                cin >> temp;

                if (temp == 'W') {
                    count[i][j] = 0; 
                } else if (temp == 'G') {
                    count[i][j] = 1; 
                } else if (temp == 'B') {
                    count[i][j] = 2; 
                }
            }
        }


        bool flag=true;
        for(int i=0;i<n;i++){
            if(!flag){
                break;
            }
            for(int j=0;j<n;j++){
                if(count[i][j]==0){

                }
                if(count[i][j]==1){ 
                    if((i-dw<0||j-rt<0)||count[i-dw][j-rt]==0){
                        marked[i][j]=true;//not exceeding boundary
                    }
                    if(count[i-dw][j-rt]==1&&!marked[i-dw][j-rt]){
                        marked[i][j]=true;
                    }
                }
                if(count[i][j]==2){
                    if((i-dw<0||j-rt<0)||count[i-dw][j-rt]==0){
                        //impossible
                        flag=false;
                        break;
                    }
                    if(count[i-dw][j-rt]==1&&!marked[i-dw][j-rt]){
                        marked[i-dw][j-rt]=true;
                        marked[i][j]=true;// mark both
                    }
                    if(count[i-dw][j-rt]==2||marked[i-dw][j-rt]){
                        marked[i][j]=true;//mark current
                    }
                    if(count[i-dw][j-rt]==1&&marked[i-dw][j-rt]){
                        marked[i][j]=true;//mark current
                    }
                }

            }
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(marked[i][j]){
                    ans++;
                }
            }
        }


        
        if (flag) {
            cout << ans << endl;
        } else {
            cout << -1 << endl; // Impossible case
        }
    
    }
    return 0;
}
