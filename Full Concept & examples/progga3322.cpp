#include<iostream>
using namespace std;
struct employee{
	string name;
	int id;
	float saly;
};

int main(){
	employee emp[5];
	for(int i=0;i<5;i++){
		cout<<"Employee name ";
		cin>>emp[i].name;
		cout<<"Employee Id ";
		cin>>emp[i].id;
		cout<<"Employee salery ";
		cin>>emp[i].saly;
		cout<<endl;
	}
	
	for(int i=0;i<5;i++){
		cout<<"Employee name ";
		cout<<emp[i].name<<endl;
		cout<<"Employee Id ";
		cout<<emp[i].id<<endl;
		cout<<"Employee salery ";
		cout<<emp[i].saly;
		cout<<endl;
	}
	
	int max=0;
	for(int i=1; i<5; i++){
		if(emp[i].saly > emp[max].saly)
		max=i;
	}
		cout<<emp[max].name<<endl;
		cout<<emp[max].id<<endl;
	    cout<<emp[max].saly;
return 0;	
}
