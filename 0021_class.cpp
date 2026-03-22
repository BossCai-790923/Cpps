#include<bits/stdc++.h>
using namespace std;
struct yyy
{
    int start,end;
}a[1145141];
bool cmp(yyy a,yyy b){
    return a.end<b.end;
}
int main(){
    int n;
    cin>>n;

    for(int i=0;i<n;i++){
        cin>>a[i].start;
        cin>>a[i].end;

    }
    sort(a,a+n,cmp);
    int cur=0;
    int count=0;
    for(int i=0;i<n;i++){
        if(a[i].start>=cur){
            cur=a[i].end;
            count++;
        }
    }
    cout<<count;

}