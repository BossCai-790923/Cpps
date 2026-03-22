// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     map<string,double> p;
//     int times;
//     cin>>times;
//     string book;
//     for(int i=0;i<times;i++){
//         cin>>book;
//         p[book]+=1;
//     }
//     double count=0;
//     for(auto i:p){
//         count=max(count,i.second);
//     }
//     for(auto i:p){
//         if (i.second==count){
//             cout<<i.first<<endl;
//         }
//     }
    
// }

#include<bits/stdc++.h>
using namespace std;
int main(){
    map<string,int> p;
    vector<pair<string,int>>list;
    int times,books;
    cin>>times;
    string book;
    for(int i=0;i<times;i++){
        cin>>book>>books;
        p[book]+=books;
    }
    int count=0;
    int least=0;
    for(auto i:p){
        least=min(least,i.second);

    }
    for(auto i:p){
        if (i.second==least):{
            i.second=99999999;
            }
        if (i.second>least){
            list.push_back(i);
            }
    }
    cout<<list[0];

    
}