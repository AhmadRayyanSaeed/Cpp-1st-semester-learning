#include <iostream>
#include<cstring>
using namespace std;
struct Student
{
int rollNo;
char name[20];
};
int main()
{
Student s[2];
s[1].rollNo = 1;
s[2].rollNo = 2;
cout << s[1].rollNo<<endl;
cout << s[2].rollNo<<endl;
return 0;
}
