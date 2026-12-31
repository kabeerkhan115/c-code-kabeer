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

int main() {
    displayAll();
    return 0;
}
