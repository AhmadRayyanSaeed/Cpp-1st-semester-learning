#include<iostream>
#include<fstream>
using namespace std;
int main(){
	string name; 
	int rollnum;
	float marks;
	ofstream write;
	write.open("student.txt", ios::ate);
	if(!write) {
    cout << "File not opened!";
}
write<<"Hay my name is ahmad , how can i help you."<<endl;
	write.close();
	
	string st;
	ifstream read;
	read.open("student.txt");
	while(getline(read,st)){
		
	
	cout<<st<<endl;}
	read.close();	
	return 0;
	
	
}
