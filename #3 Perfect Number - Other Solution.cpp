#include <iostream>
#include <string>

using namespace std;

enum enPerfect_NPerfect {
    Perfect = 1,
    Not_Perfect = 2
};

int ReadNumber(string Message) {
    int Number = 0;

    do {
        cout << Message;
        cin >> Number;
    } while (Number <= 0);

    return Number;
}

enPerfect_NPerfect Check_Perfect_NotPerfect(int Number) {
    int Sum = 0;

    for (int i = 1; i < Number; i++) {
        if (Number % i == 0) {
            Sum += i;
        }
    }

    if (Sum == Number)
        return enPerfect_NPerfect::Perfect;
    else
        return enPerfect_NPerfect::Not_Perfect;

}

void Print(enPerfect_NPerfect Result, int Number) {
    if (Result == enPerfect_NPerfect::Perfect)
        cout << Number << " is a Perfect Number!" << endl;
    else
        cout << Number << " is Not a Perfect Number!" << endl;
}

int main() {

    int Number = ReadNumber("Enter a Number to check if it is Perfect or Not: ");

    enPerfect_NPerfect Result = Check_Perfect_NotPerfect(Number);

    Print(Result, Number);

    return 0;
}
