#include<bits/stdc++.h>
using namespace std;
int a[1010][1010],visited[1010][1010];
int px,py;
int q[10010000][2];
int n,m,tx,ty,ans=0;
int head=1,tail=1;
int fx[4]={0,1,0,-1};
int fy[4]={1,0,-1,0};
int main(){
    cin>>n>>m>>px>>py;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
        }
    }
    q[head][0]=px;
    q[head][1]=py;
    visited[1][1]=true;
    while(head<=tail){
        for(int i=0;i<4;i++){
            tx=q[head][0]+fx[i];
            ty=q[head][1]+fy[i];
            if(tx>=1&&tx<=n&&ty>=1&&ty<=m&&a[tx][ty]<=a[px][py]&&!visited[tx][ty]){
                tail++;
                visited[tx][ty]=true;
                q[tail][0]=tx;
                q[tail][1]=ty;
                
            }
        }
        head++;
    }
    cout<<tail;

    // cout<<endl;
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<m;j++){
    //         cout<<a[i][j];
    //     }
    //     cout<<endl;
    // }


}