#include<iostream>
using namespace std;
int addthem(int , int );
int main(){
	int a,b;
	cout<<"Enter the first Number";
	cin>>a;
	cout<<"Enter the second Number";
	cin>>b;
	int sum=addthem(a,b);
	cout<<"Sum "<<sum<<endl;
	int sum2=addthem(8,10);
	cout<<"addthem(8,10)"<<sum2;
	return 0;
}
int addthem(int a, int b){
	int s=a+b;
	return s;
}
