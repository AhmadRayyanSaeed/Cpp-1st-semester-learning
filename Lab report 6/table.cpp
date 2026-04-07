#include<iostream>
using namespace std;
int main(){
	int a,j;
	cout<<"Enter the number ";
	cin>>a;
	cout << "Multiplication Table of " << a <<endl;
	for(j=1; j<=10; j++){
		cout<<a<<" * "<<j<<" = "<<j*a<<endl;
	}
	return 0;
}
