#include<bits/stdc++.h>
using namespace std;
int n,m;

struct milkprice
{
    int cost,amount;
}a[100500];
bool cmp(milkprice a,milkprice b){
    return (a.cost<b.cost);

}

int main(){
    int ans;
    cin>>n>>m;
    for(int i=0;i<m;i++){
        cin>>a[i].cost>>a[i].amount;

    }
    sort(a,a+n,cmp);
    for(int i=0;i<m;i++){
        if(n<=a[i].amount){
            ans+=a[i].amount*a[i].cost;
            n-=a[i].amount;
        }
        else{
            ans+=n*a[i].cost;
            break;
        }
    }
    cout<<ans;

}
