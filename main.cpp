#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    float m1, m2, m3, m4, m5;

    cout << "Enter student name: ";
    cin >> name;

    cout << "Enter marks of 5 subjects: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;

    float total = m1 + m2 + m3 + m4 + m5;
    float percentage = total / 5;

    cout << "\nStudent: " << name;
    cout << "\nTotal Marks: " << total;
    cout << "\nPercentage: " << percentage << "%";

    return 0;
}
