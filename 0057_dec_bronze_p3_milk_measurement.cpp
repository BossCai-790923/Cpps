#include<bits/stdc++.h>
using namespace std;

struct Measurement {
    int day;
    string name;
    int change;
};

bool compare(Measurement a, Measurement b) {
    return a.day < b.day;
}


int main() {
    freopen("measurement.in","r",stdin);
    freopen("measurement.out","w",stdout);
    int N;
    cin >> N;
    
    vector<Measurement> measurements(N);
    
    for (int i = 0; i < N; ++i) {
        cin >> measurements[i].day >> measurements[i].name >> measurements[i].change;
    }
    
    sort(measurements.begin(), measurements.end(), compare);
    
    int Bessie = 7, Elsie = 7, Mildred = 7;
    
    int maxMilk = 0;
    int displayChanges = 0;
    string top="";
    for (int i = 0; i < N; ++i) {
        Measurement m = measurements[i];
        string currtop="";

        if (m.name == "Bessie") {
            Bessie += m.change;
        } else if (m.name == "Elsie") {
            Elsie += m.change;
        } else if (m.name == "Mildred") {
            Mildred += m.change;
        }
        
        
        int currentMax = max(Bessie, max(Elsie, Mildred));
        if(Bessie==currentMax){
            currtop+="Bessie";
        }
        if(Elsie==currentMax){
            currtop+="Elsie";
        }
        if(Mildred==currentMax){
            currtop+="Mildred";
        }
        if (currtop!=top) {
            displayChanges++;
        }
        top=currtop;
        // cout<<top<<endl;
    }
    
    cout << displayChanges << endl;
    
    return 0;
}
//使用string比较而不是值