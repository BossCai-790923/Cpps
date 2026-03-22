#include <bits/stdc++.h>
using namespace std;
int n,m;
int land[110][110];
int pond=0;

int fy[]={1,0,-1,0,1,1,-1,-1};
int fx[]={0,1,0,-1,1,-1,1,-1};

void dfs(int x, int y){
    for(int i=0;i<8;i++){
        int ty=y+fy[i];
        int tx=x+fx[i];
        if(ty>0&&tx>0&&ty<=n&&tx<=m&&land[ty][tx]==1){
            // pond++;
            land[ty][tx]=0;
            dfs(tx,ty);
        }
    }
}
int main(){

    cin>>n>>m;
    int ch;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>ch;
            if(ch==0){
                land[i][j]=1;
            }else{
                land[i][j]=0;
            }            
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(land[i][j]==1){
                dfs(j,i);
                pond++;
            }
        }
    }
    cout<<pond;

}