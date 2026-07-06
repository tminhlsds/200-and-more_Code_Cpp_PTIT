#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		map<char,int> rep;
		for(char c : s){
			rep[c]++;
		}
		for(char c : s){
			if(rep[c]==1) cout<<c;
		}
		cout<<endl;
	}
		
}

