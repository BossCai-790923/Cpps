#include<bits/stdc++.h>
using namespace std;
int r[100][14][2];
int maze[9][9];
int dmaze[9][9];
int n,m;
int fx[]={0,1,0};
int fy[]={0,0,1};
void route(int k){
    for(int i=0;i<100;i++){
        cout<<i+1<<':';
        for(int j=1;j<=k;j++){
            cout<<r[i][j][0]<<','<<r[i][j][1];
            if(j!=j-1){
                cout<<"->";
            }
        }
        cout<<endl;
    }
}
void dfs(int x,int y,int k,int b){
    r[b][k][0]=y;
    r[b][k][1]=x;

    for(int i=1;i<3;i++){
        int ty=y+fy[i];
        int tx=x+fx[i];
        
        if(tx>0&&ty>0&&tx<n&&ty<m&&maze[tx][ty]!=1){
            if(x==n && y==m){
                route(k);
                dfs(tx,ty,1,b+1);
            }else{
                dfs(tx,ty,k+1,b);
            }

           

        }
        maze[x][y]=1;


        

    }
}
int main(){
    cin>>n>>m;
    dfs(1,1,1,1);

}