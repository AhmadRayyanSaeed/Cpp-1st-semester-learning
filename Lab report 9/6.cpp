#include<iostream>
#include<cmath>
using namespace std;
int absolute(int num){
return abs(num);
}
double absolute_numb(double num){
return abs(num);
}
int main(){
	int x=-98;
	double y=-22.5;
cout<<"Integer "<<absolute(x)<<endl;
cout<<"Absolute "<<absolute_numb(y)<<endl;
return 0;
}


