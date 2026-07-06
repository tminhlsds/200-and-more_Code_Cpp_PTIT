#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        sort(a.begin(),a.end());
        int mid=(n+1)/2; //so phtu vi tri le
        vector<int> res;
        int i=0,j=mid;
        while(i<mid || j<n){
        	if(i<mid) res.push_back(a[i++]); //vi tri le
        	if(j<n) res.push_back(a[j++]);  //vi tri chan
        }
        for(int k=0;k<n;k++){
        	cout<<res[k];
        	if(k<n-1) cout<<" ";
        }
        cout<<endl;
    }
}

