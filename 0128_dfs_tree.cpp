// #include<bits/stdc++.h>
// using namespace std;
// vector<int>weight;
// vector<bool>used;
// int n,w,cnt=0;
// int curr=0;
// void dfs(int m){
    
//     for(int i=0;i<n;i++){
//         if(weight[i]+curr<=w){
//             // used[i]=true;/
//             curr+=weight[i];
//             dfs(m+1);
//             curr-=weight[i];
//         }
//         if(weight[i]+curr>w){
//             // used[i]=true;
//             curr=0;
//             cnt++;
            
//         }
//         // used[i]=false;
//     }

// }


// int main(){
    
//     cin>>n>>w;
//     for(int i=0;i<n;i++){
//         int temp;
//         cin>>temp;
//         weight.push_back(temp);
//         used.push_back(false);
//     }
//     sort(weight.begin(),weight.end());
//     dfs(0);
//     cout<<cnt;
// }


//luogu1605:
// #include<iostream>//个人建议不使用万能头文件，如果要使用万能头文件，就不能定义数组map；
// #include<cstdlib>
// #include<cstdio>
// #include<cmath>
// using namespace std;
// int n,m,t;
// int sx,sy,ex,ey;
// int board[6][6];
// bool visited[6][6];
// int fx[4]={0,0,-1,1};
// int fy[4]={1,-1,0,0};
// int ty,tx;
// int ans=0;
// void dfs(int x,int y){
//     if(x==ex&&y==ey){
//         ans++;
//         return;
//     }else{
//         for(int i=0;i<4;i++){
//             ty=y+fy[i];
//             tx=x+fx[i];
//             if(!visited[tx][ty]&&ty>=0&&ty<n&&tx>=0&&tx<m&&board[tx][ty]==0){
//                 visited[x][y]=1;
//                 dfs(tx,ty);
//                 visited[x][y]=0;
//             }
//         }        
//     }

// }


// int main(){
//     for(int i=0;i<10;i++){
//         for(int j=0;j<10;j++){
//             board[i][j]=0;
//             visited[i][j]=false;
//         }
//     }


//     cin>>n>>m>>t;
    
//     cin>>sx>>sy>>ex>>ey;
//     ex--;
//     ey--;
//     sx--;
//     sy--;
//     for(int i=0;i<t;i++){
//         int ax,ay;
//         cin>>ax>>ay;
//         ax--;
//         ay--;
//         board[ax][ay]=1;
//     }
//     // board[ex][ey]=2;
//     dfs(sx,sy);
//     cout<<ans;

// }





/*
void bfs(int start){
    queue<int>q;
    visited[start]=true;
    q.push(start);
    while(!q.empty()){
        int u=q.front();
        cout<<u<<' ';
        q.pop();
        for(int i=0;i<adj[u].size();i++){
            int v=adj[u][i];
            if(!visited[v]){
                visited[v]=true;
                q.push(v);
            }
        }
    }
}
*/



// #include<bits/stdc++.h>
// using namespace std;
// int sum=0;
// int n,m;
// int fx[]={-1,-1,0,1,1,1,0,-1};
// int fy[]={0,1,1,1,0,-1,-1,-1};
// int tx,ty;
// bool visited[100][100];
// int pond[100][100];
// void dfs(int x,int y){
//     for(int i=0;i<8;i++){
//         tx=x+fx[i];
//         ty=y+fy[i];
//         if(pond[tx][ty]=0&&tx>=0&&tx<n&&ty>=0&&ty<m&&!visited[tx][ty]){
//             visited[tx][ty]=true;
//             dfs(tx,ty);
            
//         }
//     }sum++;
    
// }


// int main(){
//     for(int i=0;i<100;i++){
//         for(int j=0;j<100;j++){
//             visited[i][j]=false;
//         }
//     }
//     cin>>n>>m;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             char temp;
//             cin>>temp;
//             if(temp=='W'){
//                 pond[i][j]=0;
//             }
//             if(temp=='.'){
//                 pond[i][j]=1;
//             }
//         }
//     }
//     dfs(0,0);
//     cout<<sum<<endl;

//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){

//             cout<<pond[i][j];

//         }
//         cout<<endl;
//     }
// }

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
    char ch;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>ch;
            if(ch=='W'){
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