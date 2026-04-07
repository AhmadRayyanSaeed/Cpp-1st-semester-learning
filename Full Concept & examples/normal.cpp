#include<iostream>
using namespace std;	
int main(){
int a,b,c;
cin>>a>>b>>c;
if(a<=0 || b<=0 || c<=0 ){
	cout<<"Don't exist"<<endl;
}
else if(a+b+c !=180){
	cout<<"invalid ! sum of the triangle must be 180"<<endl;
}
else{
	


if(a==b && b==c){
	cout<<"Equaliteral Triangle"<<endl;
}
else if(a==b || b==c || a==c){
	cout<<"isoscalace Triangle"<<endl;
}
else{
	cout<<"Triangle is scalence"<<endl;
}
}

	return 0;
}
