#include <iostream>
using namespace std;
struct Date
{
int day, month, year;
};
struct Employee
{
int id;
Date joining;
};
int main()
{
Employee e;
e.joining.day = 10;
e.joining.month = 8;
e.joining.year = 2024;
cout<<"e.joining.day :  "<<e.joining.day<<endl;
cout<<"e.joining.month :  "<<e.joining.month<<endl;
cout<<"e.joining.year :  "<<e.joining.year<<endl;
return 0;
}
