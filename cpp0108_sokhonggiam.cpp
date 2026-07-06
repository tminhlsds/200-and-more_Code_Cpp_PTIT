#include <iostream>
#include <cmath>

using namespace std;


bool ngto(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }
    return true;
}

bool tang(int n){
	while(n>=10){
		int d=n%10;
		int e=(n/10)%10;
		if(d <= e) return false;
		n/=10;
	}
	return true;
}
bool giam(int n){
	while(n>=10){
		int d=n%10;
		int e=(n/10)%10;
		if(d >= e) return false;
		n/=10;
	}
	return true;
}

int main() {
    int t;
    cin>>t;
    
    while (t--) {
        int n;
        cin >> n;
        long long start = pow(10, n - 1);
        long long end = pow(10, n) - 1;
        int cnt=0;
        for(int i=start;i<=end;i++){
        	if(tang(i) || giam(i)){
        		if(ngto(i)) cnt++;
        	}
        }
        cout<<cnt<<endl;
    }
    
    return 0;
}
