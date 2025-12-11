#include <iostream>
#include <string>


struct Prime_NotPrime {
	
	int Prime;
	int Not_Prime;

};

int ReadNumber(std::string Message) {
	int Number = 0;

	do {

		std::cout << Message << std::endl;
		std::cin >> Number;

	} while (Number <= 0);

	return Number;

}

int CheckPrime_NPrime(int Num1) {
	Prime_NotPrime CheckPNP;

	CheckPNP.Prime = 1;
	CheckPNP.Not_Prime = 2;
	

	int Num2 = round(Num1 / 2);
	
	

	for (int counts = 2; counts < Num2; counts++) {
		if (Num1 % counts == 0) {
			return CheckPNP.Not_Prime;
		}
		
	}


	return CheckPNP.Prime;

}


int Print(int Number) {
	Prime_NotPrime CheckPNP;

	CheckPNP.Prime = 1;
	CheckPNP.Not_Prime = 2;
	int i = 0;

	std::cout << "Numbers from: " << 1 << " till " << Number << std::endl;
	std::cout << "are Prime: " << std::endl;

	do {
		i++;
		if (CheckPrime_NPrime(i) == CheckPNP.Prime) {
			std::cout << i << std::endl;
		}
		
	} while (i < Number);
	
	
	return Number;

}







int main() {


	Print(ReadNumber("Enter an integer Number!: "));

}