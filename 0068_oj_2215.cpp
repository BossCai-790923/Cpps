#include <iostream>
using namespace std;
int ans=0;
int board[5][5];
int used[5][5];
int di[8] = {1, 1, 2, 2, -1, -1, -2, -2};
int dj[8] = {2, -2, 1, -1, 2, -2, 1, -1};
int tx,ty;

void sethorse(int i, int j){
    board[i][j]=1;
    

}
void delhorse(int i, int j){
    board[i][j]=0;
    
}
bool canjump(int i, int j){
    if(board[i+2][j-1]==0||board[i+2][j+1]==0||board[i-2][j-1]==0||board[i-2][j+1]==0||board[i+1][j+2]==0||board[i-1][j+2]==0||board[i-1][j-2]==0||board[i+1][j-2]==0||)
        return true;
    return false;

}
int ans;
void dfs(int x, int y,int k){
    
    for(int j=0; j<8; j++){
        tx=x+di[j];
        ty=y+dj[j];
        if(canjump(tx,ty)){
            sethorse(tx,ty);

            dfs(tx,ty,k+1);
            if(k==25){
                ans++;
            }
            
        }delhorse(tx,ty);
    }

}
/*
    board[i+2][j-1]=1;
    board[i+2][j+1]=1;
    board[i-2][j-1]=1;
    board[i-2][j+1]=1;
    */
int main(){
    dfs(0,0,1);
}