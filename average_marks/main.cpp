#include <iostream>
#include <limits>
#include <stdexcept>

using namespace std;

int main() {
    double totalMarks;
    int subjects;

    while (true) {
        cout << "Enter total marks: ";
        if (cin >> totalMarks) {
            break;
        }

        if (cin.eof()) {
            return 1;
        }

        cout << "Invalid input. Enter a numeric total.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    while (true) {
        cout << "Enter number of subjects: ";
        if (!(cin >> subjects)) {
            if (cin.eof()) {
                return 1;
            }

            cout << "Invalid input. Enter a whole number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        try {
            if (subjects <= 0) {
                throw invalid_argument(
                    "Number of subjects must be greater than zero.");
            }
            break;
        } catch (const invalid_argument& error) {
            cout << "Error: " << error.what() << " Please try again.\n";
        }
    }

    cout << "Average: " << totalMarks / subjects << endl;
    return 0;
}
