#include<iostream>
using namespace std;
class student {
	int rollno;
	public:
		string name;
		void setrollno(int r) {
			rollno = r;
		}
		int getrollno() {
			return rollno;
		}
};
int main() {
	student s1;
	int r;
	cout << "Enter name:";
	cin >> s1.name;
	cout << "Enter roll no:";
	cin >> r;
	s1.setrollno(r);
	cout << "Name:" << s1.name << endl;
	cout << "roll no:" << s1.getrollno() << endl;
}
