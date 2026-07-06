#include <bits/stdc++.h>
using namespace std;
#define PI 3.141592653589793238

int main(){
	int t;
	cin>>t;
	while(t--){
		double x1,y1,x2,y2,x3,y3;
		cin>>x1>>y1>>x2>>y2>>x3>>y3;
		
		double a=sqrt((x2-x1)*(x2-x1) + (y2-y1)*(y2-y1)); //AB
		double b=sqrt((x3-x2)*(x3-x2) + (y3-y2)*(y3-y2));//BC
		double c=sqrt((x3-x1)*(x3-x1) + (y3-y1)*(y3-y1)); //AC
				
		if(a+b <=c || a+c<=b || b+c<=a){
			cout<<"INVALID"<<endl;
			continue;
		}
		double s=0.25*sqrt((a+b+c)*(a+b-c)*(b+c-a)*(c+a-b));
		if(s<1e-9){
			cout<<"INVALID"<<endl;
			continue;
		}
		double r=(a*b*c)/(4*s);
		double dientich=PI*r*r;
		cout<<fixed<<setprecision(3)<<dientich<<endl;
	}
		
}

