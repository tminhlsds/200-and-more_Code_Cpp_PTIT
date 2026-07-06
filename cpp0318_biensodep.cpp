#include <bits/stdc++.h>
using namespace std;


int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		int a=s[5]-'0';
		int b=s[6]-'0';
		int c=s[7]-'0';
		int d=s[9]-'0';
		int e=s[10]-'0';
		bool dep=false;
		if(a<b && b<c && c<d && d<e) dep=true;
		if(a==b && b==c && c==d && d==e) dep=true;
		if(a==b && b==c && d==e) dep=true;
		if((a==6 || a==8) && (b==6 || b==8) && (c==6 || c==8) && (d==6 || d==8) && (e==6 || e==8)) dep=true;
		if(!dep) cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
	}
		
}

