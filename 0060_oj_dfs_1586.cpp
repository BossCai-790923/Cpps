#include<bits/stdc++.h>
using namespace std;

int n,m;
int l[110][110];
int fy[]={1,0,-1,0};
int fx[]={0,1,0,-1};
/*
void dfs(int x, int y, int k){
    l[y][x]=k;
    if(l[y][x+1]==0 && x+1<=m){
        dfs(x+1,y,k+1);
    }
    else if(l[y+1][x]==0 && y+1<=n){
        dfs(x,y+1,k+1);
    }
    else if(l[y][x-1]==0 && x-1>=1){
        dfs(x-1,y,k+1);
    }
    else if(l[y-1][x]==0 && y-1>=1){
        dfs(x,y-1,k+1);
    }

}
*/

void dfs(int x, int y, int k){
    // l[y][x]=k;
    if (l[y][x] == 2 ){
        cout<<"YES"<<endl;
    }
    for(int i=0;i<4;i++){
        int ty=y+fy[i];
        int tx=x+fx[i];
        if(ty<n && ty > 0 && tx >0 && tx<m && l[ty][tx]==0)
            dfs(tx,ty,k+1);
    }

}
int main(){
    cin>>n;
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>l[i][j];
        }
        // cout<<endl;
    }
    dfs(1,1,1);

}