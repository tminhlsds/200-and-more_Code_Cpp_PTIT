#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		int sum=0;
		for(int i=0;i<s.size();i++){
			int digit=s[i]-'0';
			if(i%2==0){
				sum+=digit;
			}
			else{
				sum-=digit;
			}
		}
		if(sum%11==0) cout<<1<<endl;
		else cout<<0<<endl;
	}
		
}

