#include <iostream>
#include <fstream>
#include <cstring>
#include <cstdlib>
using namespace std;

class Student {
public:
    int roll;
    char name[50], f_name[50];

    void put();       // Write student data
    void get();       // Read student data
    void switch_case();
};

Student s;

void Student::put() {
    ofstream file("stu.dat", ios::out | ios::app | ios::binary);
    if (!file) {
        cout << "Error opening file for writing!\n";
        return;
    }

    cout << "Enter roll no: ";
    cin >> roll;
    cin.ignore(); // flush newline

    cout << "Enter name: ";
    cin.getline(name, 50);

    cout << "Enter father name: ";
    cin.getline(f_name, 50);

    file.write((char*)this, sizeof(Student));
    file.close();

    cout << "Record saved!\n";
    switch_case();
}

void Student::get() {
    int temp;
    cout << "Enter roll no to search: ";
    cin >> temp;

    ifstream file("stu.dat", ios::in | ios::binary);
    if (!file) {
        cout << "Error opening file for reading!\n";
        return;
    }

    bool found = false;
    while (file.read((char*)this, sizeof(Student))) {
        if (roll == temp) {
            cout << "\nRoll no: " << roll << endl;
            cout << "Student name: " << name << endl;
            cout << "Father name: " << f_name << endl;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Record not found!\n";

    file.close();
    switch_case();
}

void Student::switch_case() {
    int choice;
    cout << "\nEnter your choice (1-Write, 2-Read, 3-Exit): ";
    cin >> choice;

    switch (choice) {
        case 1:
            put();
            break;
        case 2:
            get();
            break;
        case 3:
            exit(0);
        default:
            cout << "Wrong choice!\n";
            switch_case();
    }
}

int main() {
    cout << "===== Student Management System =====\n";
    s.switch_case();
    return 0;
}

