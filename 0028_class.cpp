//https://usaco.org/index.php?page=viewproblem2&cpid=714
#include<bits/stdc++.h>
using namespace std;
// struct cow
// {
//     int start,end;
// };

// bool cmp(cow a , cow b){
//     return (a.end<b.end);
// }
// int main(){
//     int c,n;
//     cin>>c>>n;
//     int t[c];
//     bool used[c];
//     cow ct[n];
//     for(int i=0;i<c;i++) {
//         cin>>t[i];
//         used[i]=true;
//     };
//     for(int i=0;i<n;i++) {
//         cin>>ct[i].start>>ct[i].end;
        
//     }

//     sort(t,t+c);
//     sort(ct,ct+n,cmp);
//     //
//     int minpair=0;
//     for(int i=0;i<n;i++){
//         for(int j=0;j<c;j++){
//             if((t[i]>=ct[j].start)&&(t[i]<=ct[j].end)&&(used[j])){
//                 minpair+=1;
//                 used[j]=false;
//                 break;

//             }
//         }
//     }
//     cout<<minpair<<endl;
    
// }

int main(){
    int n,m;
    
    cin>>m;
    int a[m];
    int suma[m];
    
    for(int i=0;i<m;i++){
        cin>>a[i];

    }
    suma[0]=0;
    for(int i=1;i<m;i++){
        suma[i+1]=suma[i]+a[i];
        // cout<<suma[i]<<' ';
        
    }

    cin>>n;
    int start,end;
    for(int i=0;i<n;i++){
        cin>>start>>end;
        cout<<suma[end-1]-suma[start-1]<<endl;
    }

}