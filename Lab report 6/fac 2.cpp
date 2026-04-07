#include<iostream>
using namespace std;
int main(){
	int a,fac=1,j;
	cout<<"Enter the number ";
	cin>>a;
	for(j=1; j<=a; j++){
	fac*=j;
	}
    cout << "Factorial of " << a << " is " << fac << endl;
	return 0;
}
