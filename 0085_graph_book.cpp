#include <bits/stdc++.h>
using namespace std;
int board[30][30];
int r[30],c[30];
int n,ans;
void setQ(int i, int j){
    // board[i][j]=1;
    r[i]=true;
    c[j]=true;

}
void delQ(int i, int j){
    // board[i][j]=0;
    r[i]=false;
    c[j]=false;

}
// void print(){
//     for(int i=0;i<8;i++){
//         for(int j=0;j<8;j++){
//             cout<<board[i][j];
//         }
//         cout<<endl;
//     }
//     cout<<endl;
// }
void print(){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
}
void dfs(int k,int sum){
    // ans=max(ans,sum);
    for(int i=0; i<n ; i++){
        if(!c[i]){
            setQ(k,i);
            if(k==n-1){
                sum+=board[k][i];
                ans=max(ans,sum);
                // return;
            }else{
                
                dfs(k+1,sum+board[k][i]);
            }
            delQ(k,i);
        }
    }
}

int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>board[i][j];
        }
    }
    dfs(0,0);
    cout<<ans;
}
