#include <iostream>  
using namespace std; 

int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum; 
}

void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
    cout << "\nEnter number of elements:\n";
    cin >> arrLength;  

    for (int i = 0; i < arrLength; i++)
        arr[i] = RandomNumber(1, 100);
}

void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";
    cout << "\n";  
}

void AddArrayElement(int Number, int arr[100], int& arrLength)
{
    arrLength++;                  
    arr[arrLength - 1] = Number;     
}

void CopyArrayUsingAddArrayElement(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
        AddArrayElement(arrSource[i], arrDestination, arrDestinationLength);
}

int main() {
    srand((unsigned)time(NULL));

    int arr[100];         
    int arrLength = 0;      

    FillArrayWithRandomNumbers(arr, arrLength);

    int arr2[100];        
    int arr2Length = 0;     

    CopyArrayUsingAddArrayElement(arr, arr2, arrLength, arr2Length);

    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);

    cout << "\nArray 2 elements after copy:\n";
    PrintArray(arr2, arr2Length);

    return 0;  
}


//åí ØÑíŞÉ ÇÎÑì
// 
// #include <iostream>
//using namespace std;
//int ReadNumber()
//{
//    int Number;  // Variable to store the user's input.
//    cout << "\nPlease enter a number? ";
//    cin >> Number;  // Read the number from the user.
//    return Number;  // Return the entered number.
//}
//int randomnumber(int from,int to) {
//    int randnumber = 0;
//    return rand() % (to - from + 1) + from;
//}
//void AddArrayElement(int Number, int arr[100], int& arrLength)
//{
//    arrLength++;
//    arr[arrLength - 1] = randomnumber(1,100);
//}
//bool check(int number,int length) {
//    if (number == length)
//    {
//        return true;
//    }
//    else
//        return false;
//}
//void fillarray(int arr[100],int &length,int number) {
//    do
//    {
//        AddArrayElement(number, arr, length);
//    } while (!check(number,length));
//}
//void PrintArray(int arr[100], int arrLength)
//{
//    for (int i = 0; i < arrLength; i++)
//        cout << arr[i] << " ";
//    cout << "\n";  
//}
//void copyarr(int arr[100], int arr2[100],int length) {
//    for (int i = 0; i < length; i++)
//    {
//        arr2[i] = arr[i];
//    }
//}
//int main()
//{
//    srand((unsigned)time(NULL));
//    int arr[100],arr2[100], length = 0;
//    fillarray(arr,length, ReadNumber());
//    copyarr(arr, arr2, length);
//
//    cout << "\n";
//    cout << "this is arr1:\n";
//    PrintArray(arr,length);
//
//    cout << "\n";
//    cout << "this arr2 is copy from arr1 :\n";
//    PrintArray(arr2,length);
//}

