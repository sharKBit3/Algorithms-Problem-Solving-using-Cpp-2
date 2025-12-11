#include <iostream>


using namespace std;

void tableHeader() {

	cout << "\t\t\t*****Multiplication Table*****\t\t\t\t\n" << endl;
	cout << "\t";

	for (int i = 1; i <= 10; i++) {
		cout << i << "\t";
	}

	cout << "\n___________________________________________________________________________________\n";


}



string ColumSperator(int i)

{

	if (i < 10)
		return "   |";
	else
		return "  |";


}





void Mult() {

	tableHeader();

	cout << "\n";

	for (int i = 1; i <= 10; i++) {
		cout << i <<  ColumSperator(i) << "\t";
		for (int j = 1; j <= 10; j++) {
			cout << i * j << "\t";
		}
		cout << "\n";
	}

}




int main() {
	
	Mult();

	system("pause > 0");
	system("color 5F");

}