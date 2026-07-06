#include <bits/stdc++.h>
using namespace std;

int main(){
	freopen("VANBAN.in","r",stdin);
	string s;
	set<string> se;
	while(cin>>s){
		for(char &c : s){
			c=tolower(c);
		}
		se.insert(s);
	}
	for(string x : se){
		cout<<x<<endl;
	}
}

