#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a=n%10;
		int b=(n/10)%10;
		if(a==6 && b==8){
			cout<<"1"<<endl;
		}
		else cout << "0"<<endl;
	}

}

