#include <iostream>
using namespace std;
struct Rectangle
{
int length;
int width;
};
void area(Rectangle r)
{
cout << r.length * r.width;
}
int main()
{
Rectangle rec;
rec.length = 5;
rec.width = 4;
area(rec);
return 0;
}
