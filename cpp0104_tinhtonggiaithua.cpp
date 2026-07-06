#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	long long n;
	cin >> n;
	long long sum=0,d=1;
	for(long long i=1;i<=n;i++){
		d *=i;
		sum += d;
	}
	cout << sum << endl;
		

}

