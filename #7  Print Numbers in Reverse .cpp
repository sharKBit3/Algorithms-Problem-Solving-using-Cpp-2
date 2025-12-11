#include <iostream>

using namespace std;

int ReadNumber(string Message) {

	int Number = 0;
	
	do {

		cout << Message;
		cin >> Number;

		return Number;

	} while (Number <= 0);


}
	

int Reverse(int Number1) {

	int Remainder = 0, Number2 = 0;

	do {
	

		Remainder = Number1 % 10;
		Number1 = Number1 / 10;

		Number2 = Number2 * 10 + Remainder;

	} while (Number1 > 0);

	return Number2;

}


int main() {

	cout <<"Reverse input is =  " << Reverse(ReadNumber("Enter a Number:  "));

}