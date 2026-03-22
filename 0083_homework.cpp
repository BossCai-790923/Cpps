#include<bits/stdc++.h>
using namespace std;
int fx[]={0,1,0,-1,0};
int fy[]={0,0,1,0,-1};
int n,m;
int G[11][11];
bool visited[11][11];
int sx,sy,ex,ey;
int minn=1000000;
void dfs(int x,int y,int sum){
    if(x==ex&&y==ey){
        sum+=G[x][y];
        minn=min(minn,sum);
        // cout<<sum<<endl;
        // cout<<minn<<endl;
        // exit(0);
    }
    for(int i=0;i<5;i++){
        int ty=y+fy[i];
        int tx=x+fx[i];
        if(ty>=0&&tx>=0&&tx<n&&ty<m&&!visited[tx][ty]){
            visited[tx][ty]=true;
            dfs(tx,ty,sum+G[tx][ty]);
            visited[tx][ty]=false;
        }
    }

}



int main(){
    
    cin>>n>>m;
    cin>>sx>>sy;
    cin>>ex>>ey;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>G[i][j];
            visited[i][j]=false;
        }
    }

    sx--;
    sy--;
    ex--;
    ey--;
    if (sx==ex&&sy==ey){
        cout<<0<<endl;
        exit(0);
    }
    // visited[sx][sy]=true;
    dfs(sx,sy,0);
    // cout<<"NO"<<endl;
    // return 0;
    cout<<minn<<endl;
    
}