#include <bits/stdc++.h>
using namespace std;
int r,c;
int maze[50][50];

int fy[]={0,1,0,-1,0};
int fx[]={0,0,1,0,-1};
void dfs(int x, int y, int steps){
    
    for(int i=1;i<5;i++){
        int ty=y+fy[i];
        int tx=x+fx[i];
        if(ty>0&&tx>0&&ty<=c&&tx<=r&&maze[tx][ty]!=0){
            steps++;            
            if(maze[tx][ty]==1){
                maze[tx][ty]=steps;
                dfs(tx,ty,steps);
            }
            else if(steps<=maze[tx][ty]){
                maze[tx][ty]=steps;
                dfs(tx,ty,steps);

            }


        }
    }

}

int main(){

    cin>>r>>c;
    char ch;
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            cin>>ch;
            if(ch=='.'){
                maze[i][j]=1;
            }else{
                maze[i][j]=0;
            }            
        }
    }
    dfs(1,1,0);

    cout<<maze[r][c];
}