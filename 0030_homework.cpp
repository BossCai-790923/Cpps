#include <bits/stdc++.h>
using namespace std;
// int main(){
//     int n,q;
//     int a[q];
//     cin>>n>>q;
//     struct Book{
//         int len,bookid;
//     }
//     for(int i=0;i<n;i++){
//         cin>>a[i];
//     }
//     for(int i=0;i<q;i++){
//         int len,need,found=0,min=-1;
//         cin>>len>>need;
//         for(int j=0;j<n;j++){
//             if(a[j]%(int)pow(10,len)==need){
//                 if(found){
//                     ans=min(ans,a[j]);
//                 }else{
//                     ans=a[i];
//                 }
//             }
//         }
//         cout<<ans<<endl;
//     }

// }
int angle(char a,char b){
	if(a==b)return 0;
	else if(a=='E'&&b=='N') return 1;
	else if(a=='N'&&b=='W') return 1;
	else if(a=='W'&&b=='S') return 1;
	else if(a=='S'&&b=='E') return 1;
	else if(a=='E'&&b=='S') return -1;
	else if(a=='S'&&b=='W') return -1;
	else if(a=='W'&&b=='N') return -1;
	else if(a=='N'&&b=='E') return -1;
    return 0;
}


int main(){
    int times,rt=0,lt=0,ang;
    char maps[100];
    cin>>times;
    cin>>maps[0];
    for(int i=1;i<times;i++){
        cin>>maps[i];
        
        ang=angle(maps[i-1],maps[i]);
        if(ang==-1){
            lt++;
        }
        if(ang==1){
            rt++;
        }
        
    }
    if(lt>rt){
        cout<<"CCW";
    }else{
        cout<<"CW";
    }
    return 0;
}