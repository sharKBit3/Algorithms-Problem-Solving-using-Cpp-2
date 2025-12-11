#include <iostream>


using namespace std;

enum enPrime_NotPrime{ Prime = 1, Not_Prime = 2};

int ReadNumber(string Message) {
	int Number = 0;
	do {
		
		cout << Message << endl;
		cin >> Number;

	} while (Number <= 0);
	
	return Number;
}

enPrime_NotPrime Check_Number_Type(int Number) {
	

	int M = round(Number / 2);

	for (int Counter = 2; Counter <= M; Counter++) {
		if (Number % Counter == 0)
			return enPrime_NotPrime::Not_Prime;
	}

	return enPrime_NotPrime::Prime;

}


void Print(int Number) {
	
	cout << "\n";

	cout << "Prime Numbers from " << 1 << " To " << Number;
	cout << " are : " << endl;


	for (int i = 1; i <= Number; i+=2)
	{

		if (Check_Number_Type(i) == enPrime_NotPrime::Prime)
		{
			cout << i << endl;
		}
	}


}

int main() {

	Print(ReadNumber("Please Enter a Number to check its Type!: "));
	
	return 0;
}