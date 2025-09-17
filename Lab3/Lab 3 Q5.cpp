#include<iostream> 
using namespace std;
class Concrete {
	string message;
	public:
	Concrete(string m) {
		message = m;
	}
	void displayMessage() {
		cout << message <<endl;
	}
};
int main() {
	string m;
	cout << "Enter the message:";
	getline(cin,m);
	Concrete c1(m);
	c1.displayMessage();
}
