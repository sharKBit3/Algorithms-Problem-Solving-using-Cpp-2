#include <iostream>

using namespace std;


int ReadNumber(string Message) {
	int Number = 0;
	
	while(Number <= 0){

		cout << Message << endl;
		cin >> Number;

	}

	return Number;
}

int PrintSum(int Number) {
	int Sum = 0, Remainder = 0;
	
	do {
		Remainder = Number % 10;
		Number = Number / 10;
		Sum = Sum + Remainder;

	} while (Number > 0);

	return Sum;
}

int main() {

	cout << "Sum of Enterd Digits = " << PrintSum(ReadNumber("Enter a Number"))  << endl;

}