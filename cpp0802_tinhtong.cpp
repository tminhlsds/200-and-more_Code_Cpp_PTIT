#include <bits/stdc++.h>
using namespace std;

int main(){
	freopen("DATA.in","r",stdin);
	string s;
	long long sum=0;
	while(cin>>s){
		long long x;
		stringstream ss(s);
		if(ss>>x && ss.eof() && x>=INT_MIN && x<=INT_MAX ){
			sum+=x;
		}
	}
	cout<<sum<<endl;
		
}
