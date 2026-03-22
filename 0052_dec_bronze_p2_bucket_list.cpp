#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("blist.in","r",stdin);
    freopen("blist.out","w",stdout);
    int n;
    cin>>n;

    pair<pair<int,int>,int>milk[n];
    // int bucket_need[n];
    for(int i=0;i<n;i++){
        cin>>milk[i].first.first>>milk[i].first.second>>milk[i].second;
    }
    int maxbuckt=0;
    for(int t=1;t<=1000;t++){
        int bucket=0;
        for(auto i:milk){
            if(i.first.first<=t&&t<=i.first.second){
                bucket+=i.second;
            }
            maxbuckt=max(maxbuckt,bucket);
        }
    }
    cout<<maxbuckt;
}
// #include <bits/stdc++.h>
// using namespace std;
 
// int main()
// {
//     freopen("blist.in","r",stdin);
//     freopen("blist.out","w",stdout);
//     int n;
//     cin>>n;
//     int s,t,b;
//     int ebs[1000]={0};
//     for(int i=0;i<n;i++){
//         cin>>s>>t>>b;
//         for(int j=s;j<t;j++){
//             ebs[j]+=b;
//         }
//     }
//     int m=0;
//     for(int i=0;i<1000;i++){
//         if(m<ebs[i]){
//             m=ebs[i];
//         }
//     }
//     cout<<m;
// }
