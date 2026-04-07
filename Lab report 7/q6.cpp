#include<iostream>
using namespace std;
int stringLength(char *ptr) {
    int count = 0;
    while(*ptr != '\0') {
        count++;
        ptr++;
    }
    return count;
}
int main() {
    char str[] = "Software Enginerring";
    int len = stringLength(str);
    cout << "String = " << str << endl;
    cout << "Length = " << len << endl;

    return 0;
}

