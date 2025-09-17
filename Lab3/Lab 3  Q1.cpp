#include<iostream>
using namespace std;
class student {
	public:
		string name;
		int rollno;
};
int main() {
	student s1;
	cout << "Enter name:";
	cin >> s1.name;
	cout << "Enter roll no:";
	cin >> s1.rollno;
	cout << "Name:" << s1.name << endl;
	cout << "roll no:" << s1.rollno << endl;
}
