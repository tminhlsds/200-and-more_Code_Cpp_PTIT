#include <bits/stdc++.h>
using namespace std;

string chuanhoaten(string s){
	s[0]=toupper(s[0]);
	for(int i=1;i<s.size();i++){
		s[i]=tolower(s[i]);
	}
	return s;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		cin.ignore();
		string s;
		getline(cin,s);
		vector<string> v;
		stringstream ss(s);
		string res="";
		string word;
		while(ss>>word){
			v.push_back(chuanhoaten(word));
		}
		if(n==1){
			cout<<v.back();
			for(int i=0;i<v.size()-1;i++){
				cout<<" "<<v[i];
			}
		}
		else{
			for(int i=1;i<v.size();i++){
				cout<<v[i]<<" ";
			}
			cout<<v[0];
		}
		cout<<endl;
	}
}

