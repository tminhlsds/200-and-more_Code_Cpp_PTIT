#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		string chu="";
		int sum=0;
		for(char c : s){
			if(c>='A' && c<='Z'){
				chu+=c;
			}
			else{
				sum += c-'0';
			}
		}
		sort(chu.begin(),chu.end());
		cout<<chu;
		if(sum>0) cout<<sum;
		cout<<endl;
	}
}

