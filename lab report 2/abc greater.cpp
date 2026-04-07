#include<iostream>
using namespace std;
int main(){
	int a,b,c;
	cout<<"Enter Three Number";
	cin>>a>>b>>c;
	if(a>b && a>c){
		cout<<"Largest Number is "<<a;
	}
	else if(b>a && b>c){
		cout<<"Largest Number is "<<b;
	}
	else{
		cout<<"Largest Number is "<<c;
	}
	return 0;
}

