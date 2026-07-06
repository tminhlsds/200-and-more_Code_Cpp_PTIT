#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	while(b!=0){
		int r=a%b;
		a=b;
		b=r;
	}
	return a;
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}

int main(){
	int t;
	cin>>t;
	while(t--){
		int x,y,z,n;
		cin>>x>>y>>z>>n;
		long long start = pow(10, n - 1);
        long long end = pow(10, n) - 1;
        
        long long l=lcm(lcm(x,y),z);
        long long k;
        if(start%l==0) k=start/l;
        else k=start/l+1;
        long long ans=k*l;
        if(ans<=end) cout<<ans<<endl;
        else cout<<"-1"<<endl;
    }

}

