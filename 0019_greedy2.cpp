
/*
#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<stack<int>>anti;
    int systemcount=0;
    vector<int>missleh;
    int misslecount;
    cin>>misslecount;
    for(int i=0;i<misslecount;i++){
        int temp;
        cin>>temp;
        missleh.push_back(temp);
    }

    int indexmiss=0;
    int indexsys=0;
    anti[0].push(missleh.front());
    while(indexmiss<missleh.size()){
        for(int i=0;i<anti.size();i++){
            if(missleh[indexmiss]<anti[i].top()){
                anti[i].push(missleh[indexmiss]);
                indexmiss++;
            }
            else{
                anti[i].push(missleh[indexmiss]);
                indexmiss++;
            }
        }
        

    }
    cout<<indexsys<<endl;
    for(int i=0;i<anti.size();i++){
        while(!anti[i].empty()){
            cout<<anti[i].top();
            anti[i].pop();
        }
        cout<<endl;
    }

}
*/
#include<bits/stdc++.h>
using namespace std;
 
int main () {
    int n, height;
    vector<vector<int>> mds;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> height;
        bool flag = false;
        for (int j = 0; j < mds.size(); j++) {
            if (mds[j].back() >= height) {
                mds[j].push_back(height);
                flag = true;
                break;
            }
        }
        if (!flag) {
            mds.push_back({height});
        }
    }
    cout << mds.size() << '\n';
    for (int i = 0; i < mds.size(); i++) {
        cout << i + 1 << ':';
        for (int j : mds[i]) {
            cout << j << ' ';
        }
        cout << endl;
    }
}