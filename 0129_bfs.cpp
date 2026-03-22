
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
// */





// #include<bits/stdc++.h>
// using namespace std;
// // queue<int> q;
// int n,l,anscnt=0,check;
// vector<int>follow[110];
// bool visited[1010];
// vector<int>adj[110];
// // int adj[1010][110];
// int ans=0;


// void bfs(int start){
//     queue<int>q;
//     visited[start]=true;
//     q.push(start);
//     while(!q.empty()){
//         int u=q.front();
//         cout<<u<<' ';
//         q.pop();
//         for(int i=0;i<adj[u].size();i++){
//             int v=adj[u][i];
//             if(!visited[v]){
//                 visited[v]=true;
//                 q.push(v);
//                 ans++;
//             }
//         }
//     }
// }

// //https://www.acwing.com/problem/content/1564/

// int main(){
    
//     cin>>n>>l;
//     for(int i=0;i<n;i++){
//         int c;
//         cin>>c;
        
//         for(int j=0;j<c;j++){
//             int temp;
//             cin>>temp;
//             follow[i].push_back(temp);
//             adj[temp].push_back(i);
//         }
//     }
//     cin>>anscnt;
//     for(int i=0;i<anscnt;i++){
//         cin>>check;
//         ans=0;
//         bfs(check);
        
//         cout<<ans<<"ans"<<endl;
//     }


// }

// #include<bits/stdc++.h>
// using namespace std;
// int n,m,step;
// int board[6][6];
// int visited[6][6];

// int fy[]={1,-1,0,0};
// int fx[]={0,0,-1,1};
// set<string>ans;

// void dfs(int x, int y, int k, string current){
//     if(k==step){
//         ans.insert(current);
//         return;
//     }
//     for(int i=0;i<4;i++){
//         int ty=y+fy[i];
//         int tx=x+fx[i];
//         if(ty>=0&&tx>=0&&ty<m&&tx<n){
//             // visited[tx][ty]=true;
//             dfs(tx,ty,k+1,current+to_string(board[tx][ty]));
//             // visited[tx][ty]=false;
//         }
//     }
// }

// int main(){
//     cin>>n>>m>>step;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             cin>>board[i][j];
//         }
//     }
//     for(int i=0;i<n;i++){
//         for(int j=0;j<m;j++){
//             visited[i][j]=true;
//             dfs(i,j,0,to_string(board[i][j]));
//             visited[i][j]=false;
//         }
//     }
//     // for(auto k:ans){
//     //     cout<<k<<' ';
//     // }

//     cout<<ans.size()<<endl;
//     return 0;
// }


#include<bits/stdc++.h>
using namespace std;
int n,m,t;
int sx,sy,ex,ey;
int board[1010][1010];
bool visited[1010][1010];
int fx[4]={0,0,-1,1};
int fy[4]={1,-1,0,0};
int ty,tx;
int ans=INT_MAX,curr=0;
void dfs(int x,int y,int k){
    if(x==ex&&y==ey){
        ans=min(ans,k);
        // curr=0;
        return;
    }else{
        for(int i=0;i<4;i++){
            ty=y+fy[i];
            tx=x+fx[i];
            if(ty>=0&&ty<n&&tx>=0&&tx<m&&board[tx][ty]==0&&!visited[tx][ty]){
                visited[x][y]=1;
                // curr++;
                dfs(tx,ty,k+1);
                visited[x][y]=0;
                // curr--;
            }
        }        
    }

}


int main(){
    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            board[i][j]=0;
            visited[i][j]=false;
        }
    }
    cin>>n;
    m=n;
    for(int i=0;i<n;i++){
        string temp;
        cin>>temp;
        int j=0;
        for(char x:temp){
            board[i][j]=x-'0';
            j++;
        }
        
    }
    cin>>sx>>sy>>ex>>ey;
    ex--;
    ey--;
    sx--;
    sy--;
    // board[ex][ey]=2;
    dfs(sx,sy,0);
    cout<<ans<<endl;

    // for(int i=0;i<n;i++){    
    //     for(int j=0;j<n;j++){
    //         cout<<board[i][j]<<' ';
    //     }
    //     cout<<endl;
    // }
    
}//https://www.luogu.com.cn/problem/P1746
