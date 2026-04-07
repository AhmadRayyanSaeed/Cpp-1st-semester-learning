#include<iostream>
using namespace std;
int main(){
	int  a,b;
	char op;
	cout<<"Enter the first Num ";
	cin>>a;
	
	cout<<"Enter the op(+,-,*,/)  ";
	cin>>op;
	
	cout<<"Enter the second Num  ";
	cin>>b;
	
  if (op == '+') {
        cout << " Sum " << a + b<< endl;
    }
	else if(op =='-'){
		cout<<"Sub "<<a-b;
	}
	else if(op =='*'){
	cout<<"Multiply "<<a*b;
	}
	else{
		cout<<"Divide "<<a/b;
	}
	return  0;
	}
