#include <iostream>
using namespace std;

int main() {
	int age;
	cout << "Enter your age: ";
	cin >> age;

	if (age >= 18) {
		cout << "You are an adult." << endl;

		if (age >= 60) {
			cout << "You are also a senior citizen." << endl;
		}
		else {
			cout << "You are not a senior citizen yet." << endl;
		}
	}
	else {
		cout << "You are a minor." << endl;
	}

	return 0;
}

