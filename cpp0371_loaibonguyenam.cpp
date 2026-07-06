#include <bits/stdc++.h>
using namespace std;

bool check(char c){
	c=tolower(c);
	return c=='a' || c=='e'||c=='i'||c=='o'||c=='u'||c=='y';
}

int main(){
	string s;
	cin>>s;
	for(char c : s){
		if(!check(c)){
			cout<<"."<<(char)tolower(c);
		}
	}
}

