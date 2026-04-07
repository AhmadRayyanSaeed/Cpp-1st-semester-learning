#include<iostream>
using namespace std;

int addthem(int a, int b){
	return 	a+b;
}
int addthem(int a, int b,int c){
	return 	a+b+c;
}
float addthem(float a, float b){
	return 	a+b;
}
int main(){
	cout<<"Function Oveloading"<<endl;
	int sum2=addthem(10,15);
	int sum3=addthem(8,14,20);
	float sumfloat=addthem(3.5f,9.9f);
	cout<<"Sum of 2 Number"<<sum2<<endl;
	cout<<"Sum of 3 Number"<<sum3<<endl;
	cout<<"Sum of floating Number"<<sumfloat;
	return 0;
}


