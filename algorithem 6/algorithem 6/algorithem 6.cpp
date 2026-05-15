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
int SumOfDigits(int Number) {
    int Remainder = 0,sum=0;
    while (Number > 0)
    {
        Remainder = Number % 10;
        cout << Remainder << endl;
        sum += Remainder;
        Number = Number / 10;
    }
    return sum;
}
void printSumOfDigits() {
    int result = SumOfDigits(ReadPositiveNumber("Please enter a positive number?"));
    cout << "the sum of Digits ";
    cout << result;
}
int main()
{
    printSumOfDigits();
}
