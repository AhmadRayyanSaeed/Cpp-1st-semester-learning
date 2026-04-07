#include<iostream>
#include<fstream>
using namespace std;

int main(){
	string name;
	int roll_num;
	float marks;
	ofstream write;
	write.open("student.txt", ios::ate);
	if(!write) {
    cout << "File not opened!";
}
write<<"Hay my name is ahmad. I am 20 years old. How can i help you."<<endl;
cin>>name;
cin>>roll_num;
cin>>marks;
write<<name<<" "<<roll_num<<" "<<marks<<endl;
	write.close();
	
	ifstream readfile("student.txt");
	ofstream student2("student2.txt");
	string st;
	while(getline(readfile,st)){
	student2<<st<<endl;}
	readfile.close();	
	student2.close();
	
	
	remove("student.txt");
	cout<<endl<<"Student file delted.";
	cout<<endl<<"Data coies to student2.txt";
	return 0;
	
	
}
