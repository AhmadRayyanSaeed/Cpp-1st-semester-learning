#include <iostream>
using namespace std;
int main() {
    int numbers[] = {12, 20, 30, 40, 50};
    int* ptr = numbers;
    cout << "Array elements using pointer:" << endl;
    for (int i = 0; i < 5; ++i) {
        cout << "Element " << i + 1 << ": " << *(ptr + i) << endl;
    }
    for (int i = 0; i < 5; ++i) {
        *(ptr + i) += 5; 
    }
    cout << "\nModified array elements using pointer:" << endl;
    for (int i = 0; i < 5; ++i) {
        cout << "Element " << i + 1 << ": " << *(ptr + i) << endl;
    }
    return 0;
}

