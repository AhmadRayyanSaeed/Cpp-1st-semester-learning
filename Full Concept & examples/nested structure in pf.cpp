#include<iostream>
using namespace std;
struct employee1{
	string name;
	int age;
	float marks;
};

struct student{
	int day;
	employee1 e;
};
int main(){
	student st,st2;
	
	cin>>st.day;
	cin>>st.e.name;
	cin>>st.e.age;
	cin>>st.e.marks;
	
	cout<<"Reuslt  "<<endl; 
	cout<<" Day "<<st.day<<endl;
	cout<<"Name "<<st.e.name<<endl;
	cout<<"Age "<<st.e.age<<endl;
	cout<<"Marks "<<st.e.marks<<endl;
	
	st2=st;
	cout<<"Reuslt  "<<endl; 
	cout<<" Day "<<st2.day<<endl;
	cout<<"Name "<<st2.e.name<<endl;
	cout<<"Age "<<st2.e.age<<endl;
	cout<<"Marks "<<st2.e.marks<<endl;
	return 0;
}
