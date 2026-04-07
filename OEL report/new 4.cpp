#include<iostream>
#include<string>
using namespace std;
struct borrower{
	string name;
	int id;
	float price;
};
void borrower_det(){
	borrower b;
	cout<<"Name "<<endl;
	cin>>b.name;
	cout<<"Id "<<endl;
	cin>>b.id;
	cout<<"Name "<<b.name<<endl;
	cout<<"Id "<<b.id<<endl;	
}
void issued_book(){
		string arr[5];
		cout<<"Issued Books";
		for(int i=0;i<5;i++)
		cin >>arr[i];
		for(int i=0;i<5;i++)
	cout << "Name of the Book " << i + 1 << ": " << arr[i] <<endl;
	
}

void cal_fine(){
	int Total=0;
	int arr[5];
	cout<<"Enter the fine "<<endl;
	for(int i=0;i<5;i++)
	cin >>arr[i];
	for(int i=0;i<5;i++)
	cout << "Fine of the Book " << i + 1 << ": " << arr[i] <<endl;
	for(int i=0;i<5;i++)
	Total+=arr[i];
	cout<<"Total Fine "<<Total;
}

void borrower_recor(){
	borrower_det();
	issued_book();
	cal_fine();
	
}


int main(){
	int a;		
cout<<"1. Enter borrower details"<<endl;
cout<<"2. Enter issued book days"<<endl;
cout<<"3. Calculate fine"<<endl;
cout<<"4. Display borrower record"<<endl;
cout<<"5. Clear issued book data"<<endl;
cout<<"6. Exit"<<endl;
cin>>a;
switch(a){
	case 1:
		borrower_det();
		break;
		
	case 2:
		issued_book();
		break;	
		
		case 3:
		cal_fine();
		break;	
		
		case 4:
		borrower_recor();
		break;
		
		case 5:
		cout<<"Clear issued book data"<<endl;
	
		break;
		
		default:
			char ch;
			cin>>ch;
			if(ch=='R' || ch =='r')
			cout<<"Clear Data! ";
			else
            cout << "Data not cleared." << endl;
		break;
}

	return 0;
}
