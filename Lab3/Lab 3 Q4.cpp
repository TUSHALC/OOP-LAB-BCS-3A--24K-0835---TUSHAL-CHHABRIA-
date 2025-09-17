#include<iostream>
using namespace std;
class Calculator {
	int num1;
	int num2;
	public:
		void setNumbers(int n1,int n2);
		int add();
};
void Calculator::setNumbers(int n1,int n2) {
	num1 = n1;
	num2 = n2;
}
int Calculator::add() {
	int sum = num1 + num2;
	return sum;
}
int main() {
	Calculator c1;
	int n1,n2;
	cout << "Enter the first number:";
	cin >> n1;
	cout << "Enter the second number:";
	cin >> n2;
	c1.setNumbers(n1,n2);
	cout << "Sum of these two numbers is:" << c1.add();
}
