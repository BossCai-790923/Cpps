#include <bits/stdc++.h>
using namespace std;
int n;//wood
int m;//all len
int height;
vector<int> trees;
int canreachm(int height){
    int wood=0;
    for(int i=0;i<n;i++){
        if (trees[i]>=height){
            wood+=trees[i]-height;
            // trees[i]-=height;            
        }

        
    }

    return(wood>=m);
}
int main(){
    int b;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        trees.push_back(temp);
    }
    sort(trees.begin(),trees.end());

	int l = 0;
	int r = trees[n - 1];
    while(l<r){
        int mid=(l+r)/2;
        // cout << l << ' ' << r << ' ' << mid << endl;
        // cin >> b;
        if(canreachm(mid)){
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    cout<<l-1<<endl;

    


}