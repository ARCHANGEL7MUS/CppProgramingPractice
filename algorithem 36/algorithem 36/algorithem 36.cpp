#include <iostream>
#include <string>
using namespace std;
int ReadNumber()
{
    int Number;  // Variable to store the user's input.
    cout << "\nPlease enter a number? ";
    cin >> Number;  // Read the number from the user.
    return Number;  // Return the entered number.
}
void AddArrayElement(int Number, int arr[100], int& arrLength)
{
    arrLength++;
    arr[arrLength - 1] = Number;
}

void InputUserNumbersInArray(int arr[100], int& arrLength)
{
    bool AddMore = true;  

    do
    {
        AddArrayElement(ReadNumber(), arr, arrLength);
        cout << "\nDo you want to add more numbers? [0]:No,[1]:yes? ";
        cin >> AddMore;  

    } while (AddMore);  
}

void PrintArray(int arr[100], int arrLength)
{
    // Loop through the array and print each element followed by a space.
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << "\n";  // Print a newline at the end.
}

int main()
{
    int arr[100];      
    int arrLength = 0; 

    InputUserNumbersInArray(arr, arrLength);

    cout << "\nArray Length: " << arrLength << endl;
    cout << "Array elements: ";
    PrintArray(arr, arrLength);

    return 0;  
}
