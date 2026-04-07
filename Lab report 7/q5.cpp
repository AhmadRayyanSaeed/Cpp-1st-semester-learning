#include<iostream>
using namespace std;
void add_twelves(int *ptr, int size){
	for(int i=0;i<size;i++)
	*(ptr + i)=*(ptr + i)+12;
}
int main(){
	int arr[7]={10,20,30,40,50,60,90};
	cout<<"Before Add 12"<<endl;
	for(int i=0;i<7;i++){
	cout << arr[i] << " "<<endl;	
	}
	add_twelves(arr,7);
	cout<<"After add 12 "<<endl;
		for(int i=0;i<7;i++){
	cout << arr[i] << " ";	
	}
	return 0;
}
