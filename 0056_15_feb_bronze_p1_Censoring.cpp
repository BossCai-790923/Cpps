#include <iostream>
#include <string>

using namespace std;

int main() {
    freopen("censor.in","r",stdin);
    freopen("censor.out","w",stdout);
    string S, T;
    getline(cin, S); 
    getline(cin, T); 

    string result = S; 

    int index=S.length()/T.length();
    while (result.find(T) != string::npos&&index>=0) {
        size_t pos = result.find(T); 
        result.erase(pos, T.length());
        index--;
    }

    
    cout << result << endl;

    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
 
// int main()
// {
//     freopen("censor.in","r",stdin);
//     freopen("censor.out","w",stdout);
//     string s,ss;
//     cin>>s>>ss;
//     while (s.find(ss)!=-1)
//     {
//         s=s.erase(s.find(ss),ss.length());
//     }
//     cout<<s;
// }