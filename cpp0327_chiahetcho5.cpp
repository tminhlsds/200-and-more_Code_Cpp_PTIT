#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		int rem=0;
		for(int i=0;i<s.size();i++){
			int bit=s[i]-'0';
			rem=(rem*2+bit)%5;
		}
		if(rem==0) cout<<"Yes"<<endl;
		else cout<<"No"<<endl;
	}
		
}

