#include <iostream>
using namespace std;
struct Book
{
int pages;
float price;
};
int main()
{
Book b;
b.pages = 200;
b.price = 450.5;
cout << b.pages << " " << b.price;
return 0;
}
