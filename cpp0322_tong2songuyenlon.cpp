#include <bits/stdc++.h>
using namespace std;

string tong(string a,string b){
	string res="";
	int i=a.size()-1;
	int j=b.size()-1;
	int nho=0;
	while(i>=0 || j>= 0 || nho){
		int sum=nho;
		if(i>=0) sum+=a[i--]-'0';
		if(j>=0) sum+=b[j--]-'0';
		res+=(char)(sum%10+'0');
		nho=sum/10;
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
		cout<<tong(s,t)<<endl;
	}
}

