#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int a,m;
		cin>>a>>m;
		int ok=0;
		for(int x=0;x<=(m-1);x++){
			if((a*x)%m==1){
				cout<<x;
				ok=1;
				break;
			}
			
		}
		if(!ok) cout<< "-1";
		cout<<endl;
	}

}

