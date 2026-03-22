#include<bits/stdc++.h>
using namespace std;
// int change(string a){
//     int ans=0;
//     for(int i=0;i<a.length();i++){
//         ans+=int(a[i])*pow(10,i);
//     }
//     return ans;
// }
int LCM (int x, int y){
    for(int i=x;i<=x*y;i+x){
        if(i%y==0){
            return i;
        }
    }
    return x*y;
}

int main(){
    string a;
    cin>>a;
    string temp="";
    a+='+';
    vector<int>d;
    vector<int>k;
    int sum=0;
    bool ft=true;
    // map<int,int>ma;
    for(int i=0;i<a.size();i++){
        temp="";
        // int sum=0;
        while(a[i]>='0'&&a[i]<='9'){

            sum=sum*10+a[i]-'0';
            i++;


        }
        if(a[i]=='/'){
            ft=true;
        }
        else if(a[i]=='+'){
            ft=false;
        }
        if(ft){
            d.push_back(sum);
            sum=0;
            
        }
        if(!ft){
            k.push_back(sum);
            sum=0;
            
        }
                
            
            
        
        

    }

    int commond=k[0];
    int suma=0;
    vector<int>appeared;
    for(int i=0;i<k.size();i++){
        
        commond=LCM(commond,k[i]);
        suma+=(commond/(k[i]))*d[i];
        
        
    }

    // for(int i=0;i<d.size();i++){
        
    //     suma+=(commond/(k[i]))*d[i];
        
        
    // }
    

    
    for(int i=1;i<commond;i++){
        if(suma%i==0&&commond%i==0){
            suma/=i;
            commond/=i;
        }
    }
    if(suma%commond==0){
        cout<<suma/commond;
    }
    else{
        cout<<suma<<'/'<<commond;
    }
    
    return 0;
}