#include <bits/stdc++.h>
using namespace std;
class INSET{
private:
	set<int> data;
public:
	void insert(int x){
		data.insert(x);
	}
	INSET giao(const INSET& t){
		INSET res;
		for(int x : data){
			if(t.data.count(x)){
				res.insert(x);
			}
		}
		return res;
	}
	void in(){
		for(int x : data){
			cout<<x<<" ";
		}
		cout<<endl;
	}
};

int main(){
	freopen("DATA.in","r",stdin);
	int n,m;
	cin>>n>>m;
	INSET A,B;
	for(int i=0;i<n;i++){
		int x;
		cin>>x;
		A.insert(x);
	}
	for(int i=0;i<m;i++){
		int x;
		cin>>x;
		B.insert(x);
	}
	INSET kq=A.giao(B);
	kq.in();
}

