#include<iostream>
using namespace std;
struct employee{
	float length;
	float width;
};

void culcule(employee z){
	float a=z.length*z.width;
	cout<<"Area  "<<a;
}
int main(){
	employee e;
	cout<<"Length ";
	cin>>e.length;
	cout<<"width ";
	cin>>e.width;
	culcule(e);
return 0;	
}
