#include <bits/stdc++.h>
using namespace std;
bool cmp(string a,string b){
	if(a.size()!=b.size()) return a.size()<b.size();
	return a<b;
}
string hieu(string a,string b){
	if(cmp(a,b)) swap(a,b);
	string res="";
	int i=a.size()-1;
	int j=b.size()-1;
	int nho=0;
	while(i>=0){
		int x=a[i]-'0';
		int y=0;
		if(j>=0) y=b[j]-'0';
		int digit=x-nho-y;
		if(digit<0){
			digit+=10;
			nho=1;
		}
		else{
			nho=0;
		}
		res+=(char)(digit+'0');
		i--;
		j--;
	}
	reverse(res.begin(),res.end());
	return res;
}

int main(){
	int t;
	cin>>t;
	while(t--){
		string s,t;
		cin>>s>>t;
		cout<<hieu(s,t)<<endl;
	}
}

