#include <bits/stdc++.h>
using namespace std;
const int test=1000;
int field[test+1][test+1];
int main(){
    freopen("paintbarn.in","r",stdin);
    freopen("paintbarn.out","w",stdout);
    int n_rect,n_paint,ans=0;
    int x1,x2,y1,y2;
    cin>>n_rect>>n_paint;
    

    for(int i=0;i<n_rect;i++){
        cin>>x1>>y1>>x2>>y2;
        field[x1][y1]++;
        field[x2][y2]++;
        field[x1][y2]--;
        field[x2][y1]--;
    }
    for(int y=1;y<=test;y++){
        for(int x=1;x<=test;x++){
            field[y][x]=field[y-1][x]+field[y][x-1]-field[y-1][x-1]+field[y][x];

            // cout<<field[y][x]<<' ';
            if(field[y][x]==n_paint){
                ans++;
            }
        }
        // cout<<endl;
    }
    cout<<ans;
}