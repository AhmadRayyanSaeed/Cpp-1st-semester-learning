#include<iostream>
#include<cmath>
using namespace std;
int main(){
	double num=-15.8;
	int absolute =abs(num); 
	int square_root=sqrt(num); 
	int square=pow(num,2);
    int ceiling=ceil(num); 
    int  flooring =floor(num);
    cout<<absolute<<endl;
    cout<<square_root<<endl;
    cout<<square<<endl;
    cout<<ceiling<<endl;
    cout<<flooring<<endl;
	return 0;
}


