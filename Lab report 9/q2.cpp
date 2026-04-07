#include<iostream>
using namespace std;
int addthem(int , int );
int main(){
	cout<<"Sum of the Two Numbers"<<endl;
	int result= addthem(8,10);
	cout<<"Sum "<<result;
	return 0;
}
int addthem(int a, int b){
	int s=a+b;
	return s;
}
