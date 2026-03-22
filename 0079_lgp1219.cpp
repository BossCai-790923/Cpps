#include <bits/stdc++.h>
using namespace std;
int n;
int board[100][100];
bool r[100],c[100],dlr[2*100-1],drl[2*100-1];
int cnt=0;

void setQ(int i, int j){
    board[i][j]=1;
    r[i]=true;
    c[j]=true;
    dlr[i-j+n-1]=true;
    drl[i+j]=true;
}
void delQ(int i, int j){
    board[i][j]=0;
    r[i]=false;
    c[j]=false;
    dlr[i-j+n-1]=false;
    drl[i+j]=false;
}


void print(){
    cnt++;
    if(cnt<=3){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]==1){
                    cout<<j+1<<" ";
                }
            }
        }
        cout<<endl;
    }
}

void dfs(int k){
    for(int i=0; i<n ; i++){
        if(!c[i]&&!dlr[k-i+n-1]&&!drl[k+i]){
            setQ(k,i);
            if(k==n-1){
                print();
            }else{
                dfs(k+1);
            }
            delQ(k,i);
        }
    }
}

int main(){
    cin>>n;
    dfs(0);
    cout<<cnt;
    
}
