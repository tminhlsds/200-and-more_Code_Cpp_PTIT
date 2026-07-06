#include <bits/stdc++.h>
using namespace std;
int ngto(int n){
	if(n<2) return 0;
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return 1;
}
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int ok=0;
		for(int p=2;p<=n;p++){
			int q=n-p;
			if(ngto(p) && ngto(q)){
				cout<<p<<" "<<q<<endl;
				ok=1;
				break;
			}
		}
		if(!ok){
			cout<<endl;
		}
	}

}

