#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		
		bool invalid=false;
		if(s[0]=='0') invalid=true;
		for(char c : s){
			if(c<'0' || c>'9'){
				invalid=true;
				break;
			}
		}
		if(invalid){
			cout<<"INVALID"<<endl;
			continue;
		}
		bool mark[10]={false};
		for(char c : s){
			mark[c-'0']=true;
		}
		bool ok=true;
		for(int i=0;i<10;i++){
			if(!mark[i]){
				ok=false;
				break;
			}
		}
		if(ok) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
		
}

