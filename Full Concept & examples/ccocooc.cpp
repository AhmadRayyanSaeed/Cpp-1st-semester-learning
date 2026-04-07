#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main(){
	string name;
	int age;
	ofstream stu("student.txt");
	cin>>name;
	cout<<"Student name is "<<name<<endl;
	stu.close();
	ofstream agee("student",ios::app);
	cin>>age;
	cout<<"Age is "<<age;
	agee.close();
	
	string line;
	ifstream write("student.txt");
	ofstream read("student2.txt");
	while(getline(write,line)){
		read<<line<<endl;
	}
	write.close();
	read.close();
	remove("student.txt");
	cout<<"Student file deleted"<<endl;
	cout<<"Data copied by student 2"<<endl;
	return 0;
}
