#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n,x;
		cin>>n>>x;
		int a[100001];
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		int pos=-1;
		for(int i=0;i<n;i++){
			if(a[i]==x){
				pos=1;
				break;
			}		
		}
		cout<<pos<<endl;
	}
}


