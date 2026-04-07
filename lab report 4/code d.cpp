#include <iostream>
#include<cstring>
using namespace std;
int main()
{
char s1[10] = "Hi";
char s2[10] = "There";
strcat(s1, s2);
cout << s1;
return 0;
}
