#include<iostream>
using namespace std;
class Student {
private:
    string name;
    int rollNo;
    double marks;
    char grade;
public:
    Student(string n, int r, double m) {
        name = n;
        rollNo = r;
        marks = m;
        grade = 'F';
    }
    void calculateGrade() {
        if (marks >= 90)
            grade = 'A';
        else if (marks >= 80)
            grade = 'B';
        else if (marks >= 70)
            grade = 'C';
        else
            grade = 'F';
    }
    void displayStudentInfo() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << grade << endl << endl;
    }
};
int main() {
    string n1, n2;
    int r1, r2;
    double m1, m2;

    cout << "Enter first student's name: ";
    getline(cin, n1);
    cout << "Enter roll number: ";
    cin >> r1;
    cout << "Enter marks: ";
    cin >> m1;
    cin.ignore();
    cout << "\nEnter second student's name: ";
    getline(cin, n2);
    cout << "Enter roll number: ";
    cin >> r2;
    cout << "Enter marks: ";
    cin >> m2;
    Student s1(n1, r1, m1);
    Student s2(n2, r2, m2);
    s1.calculateGrade();
    s2.calculateGrade();
    cout << "Student Details:";
    s1.displayStudentInfo();
    s2.displayStudentInfo();
    return 0;
}

