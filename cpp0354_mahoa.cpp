#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		string s;
		cin>>s;
		string res="";
		int i=0;
		while(i<s.size()){
			char c=s[i];
			int cnt=0;
			while(i<s.size() && s[i]==c){
				cnt++;
				i++;
			}
			res+=c;
			res+=to_string(cnt);
		}
		cout<<res<<endl;
	}
}



