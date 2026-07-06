#include <iostream>
#include <iomanip>
using namespace std;
long long thuannghich(long long n) {
    long long m = n, rev = 0;
    while(m > 0) {
        rev = rev * 10 + m % 10;
        m /= 10;
    }
    return n == rev;
}


int main(){
	int t;
	cin >> t;
	while(t--){
		long long n;
		cin >> n;
		if(thuannghich(n)) cout << "YES" << endl;
		else cout << "NO" << endl;
	}

}

