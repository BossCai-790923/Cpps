#include <bits/stdc++.h>
using namespace std;
int n;
int maze[30][30];

int fx[]={0,0,-1,0,1};
int fy[]={0,-1,0,1,0};

void dfs(int x, int y){
    
    for(int i=1;i<5;i++){
        int ty=y+fy[i];
        int tx=x+fx[i];
        if(ty>0&&tx>0&&ty<=n&&tx<=n&&maze[tx][ty]==0){
            
            if(ty==n&&tx==n){
                cout<<'('<<ty<<','<<tx<<')';
                break;

            }else{
                cout<<'('<<ty<<','<<tx<<')'<<"->";
                maze[tx][ty]=1;                
                dfs(tx,ty);
            }
            
            
            
        
        }
    }

}

int main(){

    cin>>n;

    int ch;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>ch;
            
            maze[i][j]=ch;
    
        }
    }
    cout<<"(1,1)->";
    dfs(1,1);

    
}