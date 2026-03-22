#include<bits/stdc++.h>
using namespace std;
// bool insert(int ins,int b,int c){
//     return (abs(c-b)>1);
// }
// bool check(int a,int b,int c){
//     return((a+2==c));
// }

// int main(){
//     int l[3];
//     cin>>l[0]>>l[1]>>l[2];
//     int ans=0;
//     int currindex=0;
//     for(int i=0;i<3;i++){
//         for(int j=0;j<3;j++){
//             for(int k=0;k<3;k++){
//                 if(insert(l[k],l[i],l[j])){
//                     l[k]=max(l[j],l[i])-1;
//                     cout<<l[k]<<endl;
//                     ans++;
//                 }
//                 if(check(l[0],l[1],l[2])){
//                     cout<<ans;
//                 }

//             }
//         }
    
//     }
// }

int main(){
    freopen("herding.in","r",stdin);
    freopen("herding.out","w",stdout);    // 2 5 8
    int l[3];
    cin>>l[0]>>l[1]>>l[2];
    sort(l,l+3);
    if(l[2]-l[1]==1 || l[1]-l[0]==1){
        cout<<0<<endl;
        cout<<0;
        
    }
    else if(l[2]-l[1]==2 || l[1]-l[0]==2){
        cout<<1<<endl;
        cout<<2;
    }
    else{
        cout<<2<<endl;
        cout<<2;
    }
    


    

}