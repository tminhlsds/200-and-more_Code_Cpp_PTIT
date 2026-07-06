#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
		string s;
		getline(cin,s);
		
		int cnt=0;
		bool in=false;
		for(char c : s){
			if(c == ' ' || c == '\t' || c == '\n'){
				in=false;
			}
			else{
				if(!in){
					cnt++;
					in=true;
				}
			}
		}
		cout<<cnt<<endl;
	}
			
}

