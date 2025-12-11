#include <iostream>

void Table() {
	std::cout << "\n\t\t********Multiplication Table********" << std::endl;
	std::cout << "\n\n----------------------------------------------------------------------------------------";
	std::cout << "\n" << std::endl;

	int i = 1;

	do {

		std::cout << "\t" << i;

	} while (i < 10 && i++);

	std::cout << "\n\n----------------------------------------------------------------------------------------";
}



void Mult() {
	Table();
	std::cout << "\n" << std::flush;

	for (int i = 1; i <= 10; i++) {

		std::cout << i << "\t|";

		for (int j = 1; j <= 10; j++) {
			std::cout << i * j << "\t";
		}

		std::cout << "\n\n";
	}



}







int main() {
	Mult();
	system("color 4F");


	system("Pause > 0");
}