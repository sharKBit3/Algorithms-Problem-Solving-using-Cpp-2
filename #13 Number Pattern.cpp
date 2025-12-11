#include <iostream>

using namespace std;




int ReadPositiveNumber(string Message) {
	int Number = 0;

	do {

		cout << Message;
		cin >> Number;

	} while (Number <= 0);
	
	return Number;
}



void Number_Pattern(int Number) {


	for (int i = 1; i <= Number; i++) {
		
		for (int j = 1; j <= i; j++) {
			cout << i;
		}
		cout << "\n";
	}

}






int main() {

	Number_Pattern(ReadPositiveNumber("Enter a Number"));

	return 0;
}