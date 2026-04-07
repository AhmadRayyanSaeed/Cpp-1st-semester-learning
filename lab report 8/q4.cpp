#include<iostream>
using namespace std;
int main(){
	int arr[6]={10,20,30,40,50,60};
	int *pv =arr;
	for(int i=0;i<6;i++){
	cout << *(pv + i) << " ";	
	}
	return 0;
}
