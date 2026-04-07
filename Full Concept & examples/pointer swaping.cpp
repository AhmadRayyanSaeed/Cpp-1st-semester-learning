#include<iostream>
using namespace std;
void swap(int *a,int *b){
	int temp;
	temp=*a;
	*a=*b;
	*b=temp;
}
int main(){
	int x,y;
	cin>>x>>y;
	cout<<"Before swap "<<x<<"  "<<y<<endl;
	swap(x,y);
	cout<<"After swap "<<x<<" "<<y<<endl;
	
	return 0;
}
