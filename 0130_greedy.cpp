#include<bits/stdc++.h>
using namespace std;
double totime=0;
struct times{
    int index,time;
}a[1010];

bool cmp(const times a, const times b){
    return a.time<b.time;
}

int main(){
    int k;
    cin>>k;
    for(int i=0;i<k;i++){
        int temp;
        cin>>temp;
        a[i].time=temp;
        a[i].index=i;
    }
    sort(a,a+k,cmp);

    for(int i=0;i<k;i++){
        cout<<a[i].index+1<<' ';
        totime+=a[i].time*(k-i-1);
    }
    cout<<endl;
    printf("%.2f",(totime/k));
    
}