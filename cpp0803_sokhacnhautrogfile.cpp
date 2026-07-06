#include <bits/stdc++.h>
using namespace std;

int main(){
	freopen("DATA.in","r",stdin);
	
	int cnt[1001]={0};
	int n;
	while(cin>>n){
		cnt[n]++;
	}
	for(int i=0;i<=1000;i++){
		if(cnt[i]>0){
			cout<<i<<" "<<cnt[i]<<endl;
		}
	}	
}

