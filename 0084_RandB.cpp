#include<bits/stdc++.h>
using namespace std;
int fx[]={0,1,0,-1,0};
int fy[]={0,0,1,0,-1};
int W,H;
char G[22][22];
int sx,sy;
int ans=0;
bool visited[22][22];

void dfs(int x,int y){
    if(G[x][y]=='#' || x<0 || y<0 || x>=H || y>=W || G[x][y]=='a'){
        return;
    }
    

    ans++;
    G[x][y]='a';
    for(int i=0;i<5;i++){d
        int ty=y+fy[i];
        int tx=x+fx[i];
        dfs(tx,ty);
    }
}


int main(){
    cin>>W>>H;
    for(int i=0;i<H;i++){
        for(int j=0;j<W;j++){
            cin>>G[i][j];
            if(G[i][j]=='@'){
                sx=i;
                sy=j;
            }
        }
    }
    dfs(sx,sy);
    cout<<ans<<endl;
}