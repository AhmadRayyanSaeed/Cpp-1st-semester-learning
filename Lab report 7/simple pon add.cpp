#include<iostream>
using namespace std;
int main(){
	float a,b,c,sum;
	float *ptr1, *ptr2, *ptr3;
	ptr1=&a;
	ptr2=&b;
	ptr3=&c;
	*ptr1=2.5, *ptr2=7.5, *ptr3=10.6;
	sum= *ptr1+ *ptr2 + *ptr3;
	cout<<"Value of A "<<*ptr1<<endl;
	cout<<"Value of B "<<*ptr2<<endl;
	cout<<"Value of C "<<*ptr3<<endl;
	cout<<"Sum of the values "<<sum;
	return 0;
}
