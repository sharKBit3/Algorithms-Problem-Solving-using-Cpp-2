#include <iostream>  
#include <cmath>

using namespace std;  


float GetFractionsPar(float Number)
{
    return Number - int(Number);
}

int MyRound(float Number)
{
    int IntPart;  
    IntPart = int(Number);  

    float FractionsPar = GetFractionsPar(Number);

    if (abs(FractionsPar) >= 0.5)
    {
        if (Number > 0)
            return ++IntPart;
        else
            return --IntPart;
    }
    
    else
    {
        return IntPart;
    }

}

float ReadNumber()
{
    float Number; 

    cout << "Please enter a float number? ";
    cin >> Number;
    return Number; 

}

int main()
{
    float Number = ReadNumber();  

    cout << "My Round Result : " << MyRound(Number) << endl;

    cout << "C++ Round Result: " << round(Number) << endl;

    return 0; 

}