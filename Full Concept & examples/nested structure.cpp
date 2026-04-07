#include<iostream>
using namespace std;
void order(int *a, int *b){
int temp;
temp=*a;
*a=*b;
*b=temp;
}

int main(){
int c,d;
cin>>c>>d;
cout<<"Before values "<<c<<" "<<d<<endl;
order(&c,&d);
cout<<"After values "<<c<<" "<<d<<endl;
return 0;	
}
