#include <iostream>
using namespace std;
struct Student
{
int id;
char name[20];
float cgpa;
};
int main()
{
Student s1 = {101, "Ali",3.7};
cout << s1.id << " " << s1.name << " " << s1.cgpa;
return 0;
}
