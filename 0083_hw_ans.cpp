#include<iostream>
using namespace std;
int dx[5]={-1,0,1,0},dy[5]={0,1,0,-1};
int G[30][30],vis[30][30];
int n,sx,sy,ex,ey;
bool f=false;
void dfs(int x,int y){
    if(x==ex && y==ey) {
    	cout << "YES" << endl;
    	f=true;
    	return ;
    }
    for(int i=0;i<4;i++) {
    	int xx=x+dx[i],yy=y+dy[i];
    	if(xx>=1&&xx<=n&&yy>=1&&yy<=n&&G[xx][yy]&&!vis[xx][yy]){
        	vis[xx][yy]=1;
        	dfs(xx,yy);
        	vis[xx][yy]=0;
    	}
	}
}
int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
    	for(int j = 1; j <= n; j++){
    		cin >> G[i][j];
		}
	}
    cin >> sx >> sy >> ex >> ey;
    if(sx == ex && sy == ey) {
        cout << "YES" << endl; 
		return 0;
    }
    vis[sx][sy] = 1;
    dfs(sx,sy);
    if(f==false){
    	cout << "NO" << endl;	
	}
	return 0;
}


