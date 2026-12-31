#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Student {
    int roll;
    string name;
    float marks;
};

vector<Student> students = {
    {101, "Ali", 75}, {102, "Ahmed", 85}, {103, "Sara", 90}
};

void displayAll() {
    for (const Student& student : students) {
        cout << student.roll << " " << student.name << " "
             << student.marks << endl;
    }
}

void searchByRoll(int roll) {
    for (const Student& student : students) {
        if (student.roll == roll) {
            cout << "Student found: " << student.roll << " "
                 << student.name << " " << student.marks << endl;
            return;
        }
    }

    cout << "Student with roll number " << roll << " not found." << endl;
}

int main() {
    displayAll();

    int roll;
    cout << "Enter roll number to search: ";
    if (!(cin >> roll)) {
        cerr << "Invalid roll number." << endl;
        return 1;
    }

    searchByRoll(roll);
    return 0;
}
