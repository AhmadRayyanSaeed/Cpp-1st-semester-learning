#include<iostream>
using namespace std;
int main(){
	int month, year;
	cout<<" Enter a Month ";
	cin>>month;
	cout<<" Enter a year ";
	cin>>year;
	switch(month){
	case 1:
	case 3:
	case 5:
	case 7:
	case 8:
	case 10:
	case 12:
		cout<<"Month "<<month<<" has 31 Days "<<endl;
		break;
	case 4 :
	case 6 :
	case 9 :
	case 11:
		cout<<"Month "<<month<<" has 30 Days "<<endl;
		break;
	case 2:
	switch(((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))){
			case 1:
				cout<<"February "<<year<<" has 29 day (Leap Year) "<<endl;
				break;
			case 2:cout<<"February "<<year<<" has 28 day "<<endl;
			break;
	}	
	break;	
	}
	return 0;
}
