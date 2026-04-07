#include <iostream>
using namespace std;
double celsius;
double kelvin;

main(){
	cout<<"Enter the celsius  ";
    cin>>celsius;
    
	kelvin = celsius + 273.15;
    double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    
    cout<<"Temperature Conversion "<<endl;
    cout<<"Celsius "<<celsius<<endl;
    cout<<"Kelvin "<<kelvin<<endl;
    cout<<"Fahrenheit "<<fahrenheit<<endl;
	
}









