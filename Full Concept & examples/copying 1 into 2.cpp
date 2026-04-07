#include<iostream>
#include<fstream>
using namespace std;
int main(){
	string name;
	int age;
	ofstream write;
	write.open("student.txt");
	cin>>name;
	write<<"Name"<<name<<endl;
	write.close();
	
	ofstream appendfile("student.txt" , ios::app);
	cout<<"Enter the age";
	cin>>age;
	appendfile<<"Age "<<age<<endl;
	appendfile.close();
	
	ifstream read("student.txt");
	ofstream student2("student2.txt");
	string st;
	while(getline(read,st)){
		student2<<st<<endl;
	}
	read.close();
	student2.close();
	remove("student.txt");
	cout<<"Student file delted successfully "<<endl;
	cout<<"Data copies to student2.txt"<<endl;
	return 0;
}
