
#include<bits/stdc++.h>
using namespace std;


int main(){
    freopen("div7.in", "r", stdin);
    freopen("div7.out", "w", stdout);
    int n,ans=-1;
	cin>>n;
    int a[55000];
    
	for(int i=1;i<n+1;i++){
        cin>>a[i];
        a[i]+=a[i-1];
        
    }

    for(int i=1;i<n+1;i++){
        a[i]%=7;
    }
	
    
	for(int i=0;i<7;i++)
	{
		int l=0,r=n;
		while(a[l]!=i) l++;
		while(a[r]!=i) r--;
		
		if((r-l)>ans){
            ans=(r-l);
        }
	}


	cout<<ans;
	
} 
