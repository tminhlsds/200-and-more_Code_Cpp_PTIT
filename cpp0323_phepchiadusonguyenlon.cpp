#include <bits/stdc++.h>
using namespace std;
	

int main(){
	int t;
	cin>>t;
	while(t--){
		string n;
		long long m;
		cin>>n>>m;
		string res="";
		long long r=0;
		for(int i=0;i<n.size();i++){
			r=(r*10+(n[i]-'0')) %m;
		}
		cout<<r<<endl;
	}
}

