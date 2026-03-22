//https://usaco.org/index.php?page=viewproblem2&cpid=987&lang=zh
#include<bits/stdc++.h>
using namespace std;
int main(){

    freopen("word.in", "r", stdin);
    freopen("word.out", "w", stdout);
    int n,k,curr=0;
    cin>>n>>k;

    for(int i=0;i<n;i++){
        string word;
        cin>>word;
        curr+=word.length();
		if (curr <= k) {
			
			if (i != 0) { cout << ' '; }
			cout << word;
		} else {
			cout << "\n" << word;
			curr = word.length();
		}
        
    }


}