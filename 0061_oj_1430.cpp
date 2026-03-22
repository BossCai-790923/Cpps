#include<bits/stdc++.h>
using namespace std;
int n,ha,la,hb,lb;
int m[102][102];

bool dfs(int y, int x){
    //  cout<<x<<y<<endl;
    if(m[y][x+1]==0 && x+1 <= n){
       
        if(y==hb && x+1==lb) return true;
        m[y][x+1]=1;
        dfs(y,x+1);
    }
    else if(m[y+1][x]==0 && y+1 <= n){
        if(y+1==hb && x==lb) return true;
        m[y+1][x]=1;
        dfs(y+1,x);
    }
    else if(m[y][x-1]==0 && x-1 <= n){
        if(y==hb && x-1==lb) return true;
        m[y][x-1]=1;
        dfs(y,x-1);
    }
    else if(m[y-1][x]==0 && y-1 <= n){
        if(y-1==hb && x==lb) return true;
        m[y-1][x]=1;
        dfs(y-1,x);
    }else return false;


}

int main(){
    
    cin>>n;
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>m[i][j];
        }
    }
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         cout<<m[i][j];
    //     }
    //     cout<<endl;
    // }

    cin>>ha>>la>>hb>>lb;
    if(m[ha][la]==0 && m[hb][lb]==0){
        if(dfs(ha,la)){
        cout<<"YES";
        }else{
        cout<<"NO";
        }

    }else{
        cout<<"NO";
    }


}