#include<iostream>
using namespace std;
int main(){
	int x[4];
	int sum=0;
	int *p=x;
	for(int i=0; i<4; i++){
		cin>>*(p+i);
	}

    for(int i=0; i<4; i++){
	sum=sum+ *(p+i);
	}
	cout<<" Sum "<<sum<<endl;


	 for(int i=0; i<4; i++){
	 cout<< "  Address: " << (p + i) << endl;
	}
	
	
	
	return 0;
}
