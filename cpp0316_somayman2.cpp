#include <bits/stdc++.h>
using namespace std;

bool tong9(string s){
	int sum=0;
	for(char x : s){
		sum+=x-'0';
	}
	while(sum>=10){
		int newsum=0;
		for(char x : to_string(sum)){
			newsum+=x-'0';
		}
		sum=newsum;
	}
	return sum==9;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		if(tong9(s)) cout<<1;
		else cout<<0;
		cout<<endl;
	}
		
}

