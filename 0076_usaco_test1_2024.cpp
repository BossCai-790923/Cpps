 #include<bits/stdc++.h>
 using namespace std;
 #define int long long
 // #define cin input_file
 // #define cout output_file
 // ifstream input_file("cows.in");
 // ofstream output_file("cows.out");
 int t, n;
 signed main(){
    cin >>t;
    while (t--){
        cin >>n;
        int len = to_string(n).size();
        // int x1 = 1 + 4 * (pow(10,len) - 1) / 9;
        // int x2 = 5 * pow(10, len - 1) - 1;
        // if(x1 < x2){
        if(true){
            // int ans = 5 * (10 * (pow(10, len-2) - 1)/9 - len+2 ) / 9;
            int ans = 0;
            for(int i=1;i<=len;i++){
                int x1 = 1 + 4 * (pow(10,i) - 1) / 9;
                int x2 = 5 * pow(10, i - 1) - 1;
                if(n >= x1) {
                    if(n <= x2) ans += n - x1 + 1;
                    else{ans+= x2-x1+1;}
                    
                }
            }

            // if(n >= x1 && n <= x2)  ans += n - x1 + 1;
            // else if(n > x2) ans += x2 - x1 + 1;
            cout << ans <<'\n';
        }
        // else{
        //     cout << 0 <<'\n';
        // }
    }
    return 0;
}