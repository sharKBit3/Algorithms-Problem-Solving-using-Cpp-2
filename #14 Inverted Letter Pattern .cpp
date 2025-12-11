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
                                              
                                                     
                                                             
void Inverted_Letter_Pattern(int Number) {


	for (int i = 65 + Number - 1; i >= 65; i--) {
		
		for (int j = 1; j <= Number - (65 + Number - 1 - i); j++) {
			cout << char (i);
		}
		cout << "\n";
	}

}






int main() {

	Inverted_Letter_Pattern(ReadPositiveNumber("Enter a Number"));

	return 0;
}