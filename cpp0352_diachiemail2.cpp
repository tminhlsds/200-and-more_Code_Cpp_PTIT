#include <bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin>>n;
	map<string,int> cnt;
	cin.ignore();
	while(n--){
		string s;
		getline(cin,s);
		stringstream ss(s);
		string word;
		vector<string> w;
		while(ss>>word){
			for(int i=0;i<word.size();i++){
				word[i]=tolower(word[i]);
			}
			w.push_back(word);
		}
		string last=w.back(); //ten
		string mail=last;
		for(int j=0;j<w.size()-1;j++){
			mail+=w[j][0];
		}
		mail += "@ptit.edu.vn";
		if(cnt[mail]==0){
			cnt[mail]=1;
			cout<<mail<<endl;
		}
		else{
			cnt[mail]++;
			//tach phan truoc @
			string base=mail.substr(0,mail.find('@'));
			string new_mail=base+ to_string(cnt[mail]) + "@ptit.edu.vn";
			cout<<new_mail<<endl;
		}
	}			
}

