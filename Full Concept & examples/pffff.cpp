#include<iostream>
#include<fstream>
using namespace std;
struct student{
	string name;
	int roll_num;
	float marks;
	
};
int main(){
	student s;
	ofstream write;
	write.open("student.txt", ios::ate);
	if(!write) {
    cout << "File not opened!";
}
write<<"Hay my name is ahmad , how can i help you."<<endl;
cin>>s.name;
cin>>s.roll_num;
cin>>s.marks;
write<<s.name<<" "<<s.roll_num<<" "<<s.marks<<endl;
	write.close();
	
	string st;
	ifstream read;
	read.open("student.txt");
	while(getline(read,st)){
		
	
	cout<<st<<endl;}
	read.close();	
	return 0;
	
	
}
