#include <bits/stdc++.h>
using namespace std;

int main(){
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
		string s;
		getline(cin,s);
		vector<int> v;
		stringstream ss(s);
		int x;
		while(ss>>x){
			v.push_back(x);
		}
		int c=0,l=0;
		for(int i=0;i<v.size();i++){
			if(v[i]%2==0) c++;
			else l++;
		}
		bool ok=false;
		if(v.size()%2==0 && c>l) ok=true;
		if(v.size()%2!=0 && c<l) ok=true;
		if(ok) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}		
}

