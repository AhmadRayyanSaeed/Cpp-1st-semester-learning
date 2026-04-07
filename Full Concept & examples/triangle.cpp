#include<iostream>
using namespace std;
int main(){
	float a,b,c;
	cout<<" Enter three side of triangle ";
	cin>>a>>b>>c;
	if(a+b>c || a+c>b || b+c>a){
		int type;
		if(a==b && b==c)
		type=1;
		else if(a==b  || b==c || a==c)
		type=2;
		else type=3;
		
		switch(type){
			case 1:cout<<"The triangle is Equilateral ";break;
			case 2:cout<<"The triangle is Isosceles ";break;
			case 3:cout<<"The triangle is Scalene ";break;
		}
	}else 
	cout<<"These sides do not a Valid triangle";
	return 0;
}
