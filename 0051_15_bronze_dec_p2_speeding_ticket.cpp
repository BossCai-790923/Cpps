// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     freopen("speeding.in","r",stdin);
//     freopen("speeding.out","w",stdout);
//     int n,m;
//     cin>>n>>m;
//     int rdlength[n],rdlimit[n];
//     int cartravel[m],carspeed[m];
//     int cart=0;
//     for(int i=0;i<n;i++){
//         cin>>rdlength[i]>>rdlimit[i];
//     }
//     for(int i=0;i<m;i++){
//         cin>>cartravel[i]>>carspeed[i];
//     }
//     int maxOverSpeed = 0;
//     int roadIndex = 0, journeyIndex = 0;
//     int roadPos = 0, journeyPos = 0;
//     while(roadIndex<n&&journeyIndex<m){
//         int currentRoadSpeed=rdlimit[roadIndex];
//         int currentCarSpeed=carspeed[journeyIndex];
//         int roadRemaining = rdlength[roadIndex] - roadPos;
//         int journeyRemaining = cartravel[journeyIndex] - journeyPos;

//         int currentsegmentl=min(roadRemaining,journeyRemaining);
//         if(currentCarSpeed>currentRoadSpeed){
//             maxOverSpeed=max(maxOverSpeed,currentCarSpeed-currentRoadSpeed);
//         }
//         roadPos+=currentsegmentl;
//         journeyPos+=currentsegmentl;
//         if(roadPos>=rdlength[roadIndex]){
//             roadIndex++;
//             roadPos=0;

//         }
//         if(journeyPos>=cartravel[journeyIndex]){
//             journeyIndex++;
//             journeyPos=0;

//         }

//     }
//     cout<<maxOverSpeed<<endl;
// }
#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    freopen("speeding.in","r",stdin);
    freopen("speeding.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int sr[100][2],rl,rs,dl,ds,temp=0;
    for(int i=0;i<n;i++){
        cin>>rl>>rs;
        for(int i=0;i<rl;i++){
            sr[i+temp][0]=rs;
        }
        temp+=rl;
    }
    temp=0;
    for(int i=0;i<m;i++){
        cin>>dl>>ds;
        for(int i=0;i<dl;i++){
            sr[i+temp][1]=ds;
        }
        temp+=dl;
    }
    int max=0;
    for(int i=0;i<100;i++){
        if(sr[i][1]-sr[i][0]>max){
            max=sr[i][1]-sr[i][0];
        }
    }
    cout<<max;
}