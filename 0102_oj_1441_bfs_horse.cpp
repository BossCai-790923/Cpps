/*
#include<bits/stdc++.h>
using namespace std;
int ans=0;
char board[210][210];
int q[40100][3];
int head=1,tail=1;
int tx,ty;

int di[8] = {1, 1, 2, 2, -1, -1, -2, -2};
int dj[8] = {2, -2, 1, -1, 2, -2, 1, -1};

int main(){
    int m,n;
    int xs,xe,ys,ye;
    cin>>m>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>board[i][j];
            if(board[i][j]=='K'){
                xs=i;
                ys=j;
            }
            else if(board[i][j]=='H'){
                xe=i;
                ye=j;
            }
        }
    }
    q[1][0]=xs;
    q[1][1]=ys;
    q[1][2]=0;//len
    int ans=INT_MAX;
    while(head<=tail){
        for(int i=0;i<8;i++){
            tx=q[head][0]+di[i];
            ty=q[head][1]+dj[i];
            if(board[tx][ty]=='.'||board[tx][ty]=='H'){
                board[tx][ty]='*';
                tail++;
                q[tail][0]=tx;
                q[tail][1]=ty;
                q[tail][2]=q[head][2]+1;
                if(tx==xe&&ty==ye&&q[tail][2]<ans){
                    // cout<<q[tail][3]<<endl;
                    ans=q[tail][2];
                }
            }

        }
        head++;

    }
    cout<<ans;
}
*/

#include<bits/stdc++.h>
using namespace std;
int ans=0,mini=INT_MAX;
char board[210][210];
int ab[210][210];
int head=1,tail=1;
// int tx,ty;

int di[8] = {1, 1, 2, 2, -1, -1, -2, -2};
int dj[8] = {2, -2, 1, -1, 2, -2, 1, -1};
int xs=0;
int xe=0;
int ys=0;
int ye=0;

void dfs(int x,int y,int ans){
    ab[x][y]=ans;
    for(int i=0;i<8;i++){
        int tx=x+di[i];
        int ty=y+dj[i];
        if((board[tx][ty]=='.'||board[tx][ty]=='H')&&ans+1<ab[tx][ty]){
            dfs(tx,ty,ans+1);
            
            // if(tx==xe&&ty==ye&&ab[tx][ty]<mini){
            //     mini=ab[tx][ty];
            // }
            
            
        }
    }
}

int main(){
    int m,n;
    // int xs,xe,ys,ye;
    cin>>m>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>board[i][j];
            ab[i][j]=INT_MAX;
            if(board[i][j]=='K'){
                xs=i;
                ys=j;
            }
            else if(board[i][j]=='H'){
                xe=i;
                ye=j;
            }
        }
    }
    dfs(xs,ys,0);
    cout<<ab[xe][ye];
}