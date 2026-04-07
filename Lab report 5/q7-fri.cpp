#include<iostream>
using namespace std;
int main(){
	int a,b,c;
	cout<<"Enter a number ";
	cin>>a;
	cout<<"Enter a number ";
	cin>>b;
	c=a*a;
	if(b==c){
		cout<<b<<" is the square of "<<a;
	}
	else{
		cout<<b<<" is not the square of "<<a;
	}
	return 0;
}
