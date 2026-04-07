#include<iostream>
using namespace std;
int main(){
	int x=20 ;
	float y=3.4;
	int *p1=&x;
	float *p2=&y;
cout << "Value of X = " << *p1 << endl;
cout << "Value of Y = " << *p2 << endl;
cout << "Address of X = " << p1 << endl;
cout << "Address of Y = " << p2 << endl;
	return 0;
}
