#include<iostream>
using namespace std;
int main(){
	int n1=0,n2=1,n3;
	cout<<"Enter the number ";
	cout<<n1<<" "<<n2;
	for(int j=3; j<=10; j++){
		cout<<" ";
	n3=n1+n2;
	cout<<n3;
	n1=n2;
	n2=n3;
	}
	return 0;
}
