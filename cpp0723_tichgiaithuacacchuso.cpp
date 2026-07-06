#include <bits/stdc++.h>
using namespace std;

long long fact(int n) {
    long long res = 1;
    for (int i = 2; i <= n; i++) res *= i;
    return res;
}

long long F(long long a) {
    long long res = 1;
    while (a > 0) {
        res *= fact(a % 10);
        a /= 10;
    }
    return res;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        long long a;
        cin >> n >> a;
		int M[4]={2,3,5,7};
		vector<int> m(1000);
		int j=0;
		while(a){
			int x=a%10;
			if(x==9){
				m[j++]=7;  m[j++]=3; m[j++]=3; m[j++]=2;
			}
			else if(x==8){
				m[j++]=7;  m[j++]=2; m[j++]=2; m[j++]=2;
			}
			else if(x==7 || x==5 || x==3 || x==2) m[j++]=x;
			else if(x==4){
				m[j++]=3; m[j++]=2; m[j++]=2;
			}
			else if(x==6){
				m[j++]=5; m[j++]=3;
			}
			a/=10;
		}
		sort(m.begin(),m.end());
		for(int i=1000-1;i>=1000-j;i--){
			cout<<m[i];
		}
		cout<<endl;
	}
				
    return 0;
}
