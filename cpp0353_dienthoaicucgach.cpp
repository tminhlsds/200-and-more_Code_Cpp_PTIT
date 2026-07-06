#include <bits/stdc++.h>
using namespace std;

int chuyendoi(char c){
    if(c>='A' && c<='Z') c = c - 'A' + 'a'; //chuyen ve chu thuong
    if(c>='a' && c<='c') return 2;
    if(c>='d' && c<='f') return 3;
    if(c>='g' && c<='i') return 4;
    if(c>='j' && c<='l') return 5;
    if(c>='m' && c<='o') return 6;
    if(c>='p' && c<='s') return 7;
    if(c>='t' && c<='v') return 8;
    if(c>='w' && c<='z') return 9;
    return -1; // ko hop le
}

int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		string res="";
		for(char x : s){
			int n=chuyendoi(x);
			if(n!= -1) res+=(char)(n+'0');
		}
		string rev=res;
		reverse(rev.begin(),rev.end());
		if(rev==res) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}

