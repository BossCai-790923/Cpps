#include<bits/stdc++.h>
using namespace std;
// int change(string a){
//     int ans=0;
//     for(int i=0;i<a.length();i++){
//         ans+=int(a[i])*pow(10,i);
//     }
//     return ans;
// }
int main(){
    string a;
    cin>>a;
    string temp="";
    for(int i=0;i<a.length();i++){
        temp="";
        int sum=0;
        while(a[i]>='0'&&a[i]<='9'){
            sum=sum*10+a[i]-'0';
            i++;
            
        }
        
        // sum=change(temp);
        for(int j=0;j<sum;j++){
            cout<<a[i];
        }
        if(sum==0){
            cout<<a[i];
        }
        
    }   
    return 0;
}