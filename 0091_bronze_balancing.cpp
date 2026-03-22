#include<bits/stdc++.h>
using namespace std;

struct Point{
    int x,y;
}a[100];
int n,b;
bool compareX(const Point& a, const Point& b) {
    return a.x < b.x;
}

bool compareY(const Point& a, const Point& b) {
    return a.y < b.y;
}
int ans=INT_MAX;

set<int> hfence;
set<int> vfence;

void counts(int xl, int yl){
    int count[4]={0,0,0,0};
    for(int i=0;i<n;i++){
        if(a[i].x<xl&&a[i].y<yl){
            count[0]++;//SW
        }
        if(a[i].x<xl&&a[i].y>yl){
            count[1]++;//NW
        }
        if(a[i].x>xl&&a[i].y<yl){
            count[2]++;//SE
        }
        if(a[i].x>xl&&a[i].y>yl){
            count[3]++;//NE
        }
        // // if(ans==min(ans,max(max(count[0],count[1]),max(count[2],count[3])))){
        // cout<<ans<<" x: "<<xl<<" y: "<<yl<<endl;
        // cout<<"SW"<<count[0]<<"NW"<<count[1]<<"SE"<<count[2]<<"NE"<<count[3]<<endl;
        // cout<<max(max(count[0],count[1]),max(count[2],count[3]))<<endl;
        // // }
        
        
    }
    ans=min(ans,max(max(count[0],count[1]),max(count[2],count[3])));
    // return ans;
}



int main(){
    freopen("balancing.in","r",stdin);
    freopen("balancing.out","w",stdout);
    //b is the maximum coordinate of cows inputted
    cin>>n>>b;
    for(int i=0;i<n;i++){
        cin>>a[i].x>>a[i].y;
        hfence.insert(a[i].y+1);
        vfence.insert(a[i].x+1);
    }

    for(int h:hfence){
        for(int v:vfence){
            counts(v,h);
        }
    }
    cout<<ans<<endl;
}