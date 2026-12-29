
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int rollNo;
    float marks;

    cout << "POLOJU NAGAMANI: ";
    getline(cin, name);

    cout << "33: ";
    cin >> rollNo;

    cout << "90: ";
    cin >> marks;

    cout << "\n--- Student Details ---\n";
    cout << "Name: " << name << endl;
    cout << "Roll Number: " << rollNo << endl;
    cout << "Marks: " << marks << endl;

    return 0;
}
