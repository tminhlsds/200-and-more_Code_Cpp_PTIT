#include <bits/stdc++.h>
using namespace std;

bool thuannghich(const string &s){
	string t=s;
	reverse(t.begin(),t.end());
	return s==t;
}
bool cmp(pair<string,int> a, pair<string,int> b){
	if(a.first.size() != b.first.size()) return a.first.size() > b.first.size();
	return a.first>b.first;
}

int main(){
	string s;
	map<string,int> mp;
	while(cin>>s){
		if(s.size()>1 && thuannghich(s)){
			mp[s]++;
		}
	}
	vector<pair<string,int>> v(mp.begin(),mp.end());
	sort(v.begin(),v.end(),cmp);
	for(auto &x : v){
		cout<<x.first<<" "<<x.second<<endl;
	}
}

