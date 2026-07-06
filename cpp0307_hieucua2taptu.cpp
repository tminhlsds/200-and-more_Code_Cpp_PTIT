#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
		string s1,s2;
		getline(cin,s1);
		getline(cin,s2);
		set<string> se;
		set<string> res;
		
		stringstream ss(s2);
		string word;
		while(ss>>word){
			se.insert(word);
		}
		stringstream ss1(s1);
		while(ss1>>word){
			if(se.find(word) == se.end()){
				res.insert(word);
			}
		}
		for(const string& x : res){
			cout<<x<<" ";
		}
		cout<<endl;
	}
			
}

