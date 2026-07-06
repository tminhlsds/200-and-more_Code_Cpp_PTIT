#include <bits/stdc++.h>
using namespace std;
int x_val;

bool cmp(int a,int b){
	return abs(x_val-a) < abs(x_val-b);
}

int main(){
	int t;
	cin>>t;
	while(t--){
		int n,x;
		cin>>n>>x;
		x_val=x;
		vector<int> a(n);
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		stable_sort(a.begin(),a.end(),cmp);
		for(int i=0;i<n;i++){
			cout<<a[i]<<" ";
		}
		cout<<endl;
	}	
}

