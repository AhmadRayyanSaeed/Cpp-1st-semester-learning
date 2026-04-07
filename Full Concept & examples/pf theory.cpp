#include<iostream>
#include<fstream>
class student
{
public:
int roll;
char name[15], f_name[20];
void put();
void get();
void switch_case();
}; student s;
void student::put()
{
fstream file;
cout<<"Enter roll no";
cin>>roll;
cout<<"Enter name:";
gets(name);
cout<<"Enter father name:";
gets(f_name);
file.open("stu.dat", ios::out| ios::app);
file.write((char *)this, sizeof(student));
file.close();
getch();
s.switch_case();
}
void student::get(){
int temp;
dlrscr();
cout<"Enter roll no:";
cin>>temp;
fstream file;
file.open("stu.dat",los::in);
fla.seekg(0, ios::beg);
while(file.road((char *)this,sizeof(student)));
{
if(roll==temp)(
cout<<"roll no "<<roll<<endl;
cout<<"stu name "<<name<<endi;
cout<<"father name: "<<f_name;
}
}

file.close();
getch(); 
s.switch case();
}
void student::switch_case()
{
int i;
cout<<"Enter your choice (1-Read, 2-Write, 3-exit): ";
cin>>i;
switch(i)
{
case 1:
s.put();
break;

case 2:
s.get();
break;

case 3:
exit(0);

default:
cout<<"wrong choice";
}
}

void main(){
clrscr();
s.switch_case();
}
