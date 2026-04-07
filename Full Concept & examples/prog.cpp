#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main(){
string name;
int age;
ofstream studentFile("student.txt");
cout<<"Enter student name: ";
getline(cin, name);
studentFile <<"Name: "<<name << endl;
studentFile.close();
ofstream appendFile("student.txt", ios::app);
cout<<"Enter student age: ";
cin>>age;
appendFile<<"Age: "<< age << endl;
appendFile.close();

ifstream readFile("student.txt");
ofstream student2("student2.txt");
string line;
while (getline(readFile, line)) {
student2 << line << endl;
}
readFile.close();
student2.close();
remove("student.txt");
cout <<endl<< "Student file deleted successfully.";
cout <<endl<< "Data copied to student2.txt";
return 0;

return 0;
}
