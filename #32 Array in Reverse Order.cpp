#include <iostream>   
using namespace std;  




int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0);

    return Number;
}


void Swap(int& A, int& B)
{
    int Temp;    
    Temp = A;    
    A = B;       
    B = Temp;    
}

void FillArrayWith1toN(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        arr[i] = i + 1;
}

int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;  
}

void ShuffleArray(int arr[100], int arrLength) {

    for (int i = 0; i < arrLength; i++)
    {
        int index1 = RandomNumber(1, arrLength) - 1;
        int index2 = RandomNumber(1, arrLength) - 1;

        Swap(arr[index1], arr[index2]);
    }

}

void PrintArray(int arr[100], int arrLength) {

    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << "\n";

}


void CopyArrayInReverseOrder(int arrSource[100], int arrDestination[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        arrDestination[i] = arrSource[arrLength - 1 - i];

}



int main() {

    srand((unsigned)time(NULL));

    int arr[100];

    int arrLength = ReadPositiveNumber("How many elements ?\n");

    FillArrayWith1toN(arr, arrLength);


    cout << "\nArray elements:\n";
    PrintArray(arr, arrLength);

    
    int arr2[100];

    CopyArrayInReverseOrder(arr, arr2, arrLength);

    cout << "\nArray elements after copy\n";
    PrintArray(arr2, arrLength);


    return 0;  
}