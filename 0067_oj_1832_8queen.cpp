#include <bits/stdc++.h>
using namespace std;
int board[8][8];
bool r[8],c[8],dlr[15],drl[15];

void setQ(int i, int j){
    board[i][j]=1;
    r[i]=true;
    c[j]=true;
    dlr[i-j+7]=true;
    drl[i+j]=true;
}
void delQ(int i, int j){
    board[i][j]=0;
    r[i]=false;
    c[j]=false;
    dlr[i-j+7]=false;
    drl[i+j]=false;
}
void print(){
    for(int i=0;i<8;i++){
        for(int j=0;j<8;j++){
            cout<<board[i][j];
        }
        cout<<endl;
    }
    cout<<endl;
}

void dfs(int k){
    for(int i=0; i<8 ; i++){
        if(!c[i]&&!dlr[k-i+7]&&!drl[k+i]){
            setQ(k,i);
            if(k==7){
                print();
            }else{
                
                dfs(k+1);
            }
            delQ(k,i);
        }
    }
}

int main(){
    dfs(0);
}
