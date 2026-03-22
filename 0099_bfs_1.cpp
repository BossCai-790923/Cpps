#include<bits/stdc++.h>
using namespace std;
int a[110][110],q[11000][2];
int fx[4]={0,1,0,-1};
int fy[4]={1,0,-1,0};
int tx,ty;
int k=1;
int head=1,tail=1;
int main(){
    int n,m;
    cin>>n>>m;
    a[1][1]=k;
    k++;
    q[1][0]=1;
    q[1][1]=1;
    while(head<=tail){
        for(int i=0;i<4;i++){
            tx=q[head][0]+fx[i];
            ty=q[head][1]+fy[i];
            if(tx>=1&&tx<=n&&ty>=1&&ty<=m&&a[tx][ty]==0){
                tail++;
                q[tail][0]=tx;
                q[tail][1]=ty;
                a[tx][ty]=k;
                k++;
            }

        }
        head++;

    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<a[i][j]<<' ';
        }
        cout<<endl;
    }

}
