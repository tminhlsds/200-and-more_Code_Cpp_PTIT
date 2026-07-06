#include <bits/stdc++.h>
using namespace std;

int main(){
	//doc input thanh 1 chuoi
	string line,text="";
	while(getline(cin,line)){
		text +=" "+line;
	}
	//tach cau theo dau
	vector<string> cau;
	string cur="";
	for(char c : text){
		if(c=='.' || c=='?' || c=='!'){
			cau.push_back(cur);
			cur="";
		}
		else{
			cur+=c;
		}
	}
	cau.push_back(cur); //phan con lai sau dau ngat cuoi cung
	//ktra cau hop le
	for(string &s : cau){
		vector<string> words;
		stringstream ss(s);
		string w;
		while(ss>>w){
			words.push_back(w);
		}
		bool ok=false;
		for(string &wd : words){
			for(char c : wd){
				if(isalnum(c)){
					ok=true;
					break;
				}
			}
		}
		if(!ok || words.empty()) continue;
		//xay dung cau output
		string res="";
		for(string &wd : words){
			for(char &c : wd){
				c=tolower(c);
			}
			res+=wd+" ";
		}
		res.pop_back(); //xoa dau cach cuoi
		//viet hoa chu cai dau
		for(char &c : res){
			if(isalpha(c)){
				c=toupper(c);
				break;
			}
		}
		cout<<res<<endl;	
	}
}

