#include <iostream>
#include <cstring>
using namespace std;
struct User
{
string username;
};
int main()
{
User u;
u.username = "admin";
if(u.username == "admin")
cout << "Access Granted";
else
cout << "Access Denied";
return 0;
}
