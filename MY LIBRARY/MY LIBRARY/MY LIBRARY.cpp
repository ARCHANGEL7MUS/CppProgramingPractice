#include <iostream>
#include <string>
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
bool IsPrime(int Number) {
    if (Number <= 1) return false; // 1 áíÓ ÃæáíÇğ
    for (int i = 2; i <= sqrt(Number); i++) {
        if (Number % i == 0) return false; // ÅĞÇ ŞÈá ÇáŞÓãÉ Úáì Ãí ÑŞã İåæ áíÓ ÃæáíÇğ
    }
    return true;
}
enum enPrimNotPrime{ Prime =1, NotPrime=2};
enPrimNotPrime CheckPrime(int Number)
{
    //ÇáÊÍŞŞ ãä ÇáÑŞã åá åæ Çæáí
    int M = round(Number / 2);

    for (int Counter = 2; Counter <= M; Counter++)
    {
        if (Number % Counter == 0)
            return enPrimNotPrime::NotPrime;
    }

    return enPrimNotPrime::Prime;
}
bool isPerfectNumber(int Number) {
    //åá ÇáÑŞã ãËÇáí
	int sum = 0;
	for (int i = 1; i < Number; i++)
	{
		if (Number % i == 0)
		{
			sum += i;
		}
	}
	return Number == sum;
}
int SumOfDigits(int Number)
{
    //ÌãÚ ÎÇäÇÊ ÇáÑŞã
    int Sum = 0;        
    int Remainder = 0;  

    while (Number > 0)
    {
        Remainder = Number % 10; 
        Number = Number / 10;    
        Sum = Sum + Remainder;   
    }

    return Sum; 
}
int ReverseNumber(int Number)
{
    // 1234 to 4321ÚßÓ ÇáÑŞã
    int Remainder = 0; 
    int Number2 = 0;   

  
    while (Number > 0)
    {
        Remainder = Number % 10;  
        Number = Number / 10;     
        Number2 = Number2 * 10 + Remainder;  
    }

    return Number2;  
}
int CountDigitFrequency(short DigitToCheck, int Number)
{
    //ÚÏ ÇáÑŞã ßã ãÑÉ ÊßÑÑ İí ÎÇäÇÊ ÇáÚÏÏ ÇáÇÓÇÓí
    //áÇÒã ÇÚØíå ÇáÑŞã ÇáÇÓÇÓí æÇí ÑŞã ÈÏí ÇÚÑİæ ßã ãÑÉ ÊßÑÑ
    
    int FreqCount = 0;  
    int Remainder = 0;  

    while (Number > 0)
    {
        Remainder = Number % 10;  
        Number = Number / 10;     

        if (DigitToCheck == Remainder)
        {
            FreqCount++;
        }
    }
    return FreqCount;  
}
bool GuessPassword(string OriginalPassword)
{
    // ÊÍŞŞ æÊÇßÏ åí ÇáæÙíİÉ ÇáÇÓÇÓíÉØÈÚÇ İíäí ÇÚÏá İíå Úáì ßíİí 
    string word = "";
    int Counter = 0;

    cout << "\n";

    for (int i = 65; i <= 90; i++)
    {
        for (int j = 65; j <= 90; j++)
        {
            for (int k = 65; k <= 90; k++)
            {
                word = word + char(i);
                word = word + char(j);
                word = word + char(k);

                Counter++;

                cout << "Trial [" << Counter << "] : " << word << endl;

                if (word == OriginalPassword)
                {
                    cout << "\nPassword is " << word << "\n";
                    cout << "Found after " << Counter << " Trial(s)\n";

                    return true;
                }

                word = "";
            }
        }
    }

    return false;
}
int RandomNumber(int From, int To)
{
    //áÍÊì ÇÍÕá ÑŞã ÚÔæÇÆí Öãä ãÌÇá ãÚíä
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
    //srand((unsigned)time(NULL)); áÇ ÇäÓì ÇÍØ åĞÇ Èmain
    //#include <cstdlib>    ãÚ åÇáãßÊÈÊíä
    //#include <ctime>      

}
enum enCharType { SamallLetter = 1, CapitalLetter = 2, SpecialCharacter = 3, Digit = 4 };
char GetRandomCharacter(enCharType CharType)
{
    //áØÈÇÚÉ ÑŞã ,ÍÑİ ßÈíÑ Çæ ÕÛíÑ,ÑãÒ,ØÈÚÇ áÇÒãæ ÇÍØåã Èenum æÇÓÊÏÚí İäßÔä ÇáØÈÇÚÉ ÇáÚÔæÇÆíÉ
    switch (CharType)
    {
    case enCharType::SamallLetter:
    {
        return char(RandomNumber(97, 122));
        break;
    }
    case enCharType::CapitalLetter:
    {
        return char(RandomNumber(65, 90));
        break;
    }
    case enCharType::SpecialCharacter:
    {
        return char(RandomNumber(33, 47));
        break;
    }
    case enCharType::Digit:
    {
        return char(RandomNumber(48, 57));
        break;
    }
    }
    return '\0';
}
// ãÇáåã ãåãíä ßËíÑ ÈÓ áÇÒã íßæäæ ãÚ ÈÚÖ 
string GenerateWord(enCharType CharType, short Length)
{
    //ÚÏÏ ÇáÇÍÑİ ÇáãÔßáÉ İí ÇáÌÒÁ ÇáæÇÍÏ
    string Word;
    for (int i = 1; i <= Length; i++)
    {
        Word = Word + GetRandomCharacter(CharType);
    }
    return Word;
}
string GenerateKey()
{
    //ÚÏÏÇáÇÌÒÇÁ İí ÇáãİÊÇÍ ÇáæÇÍÏ
    string Key = "";
    Key = GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4);

    return Key;
}
//
void ReadArray(int arr[100], int& arrLength)
{
    cout << "\nEnter number of elements:\n";
    cin >> arrLength;
    cout << "\nEnter array elements: \n";
    for (int i = 0; i < arrLength; i++)
    {
        cout << "Element [" << i + 1 << "] : ";
        cin >> arr[i];
    }
    cout << endl;
}
void PrintArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
        cout << arr[i] << " ";

    cout << "\n";
}
void Swap(int& A, int& B)
{
    int Temp;
    Temp = A;
    A = B;
    B = Temp;
}

void ShuffleArray(int arr[100], int arrLength)
{
    //áÍÊì ÇÚãá ãÈÇÏáÉ Èíä ãÕİæİÊíä Çæ äİÓ ÇáãÕİæİÉ ÈÓ ÇÈÏá ÈÚäÇÕÑåÇ ÚÔæÇÆíÇ
    //ØÈÚÇ áÇÒã ÇÓÊÎÏã ãÚå ÈÑæÓíÌÑ swap
    for (int i = 0; i < arrLength; i++)
    {
        int index1 = RandomNumber(1, arrLength) - 1;
        int index2 = RandomNumber(1, arrLength) - 1;
        Swap(arr[index1], arr[index2]);
    }
}
//ãÚ ÈÚÖ åÇáÇËäíä
short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
            return i;
    }

    return -1;
}
bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    // Use FindNumberPositionInArray and check if the result is not -1.
    return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}
bool IsPalindromeArray(int arr[100], int Length)
{
    // Loop through each element of the array.
    // We only need to check up to the middle of the array.
    for (int i = 0; i < Length; i++)
    {
        // Compare the element at position i with its corresponding element from the end.
        if (arr[i] != arr[Length - i - 1])
        {
            return false;  // If any pair doesn't match, the array is not a palindrome.
        }
    }

    // If all corresponding pairs match, the array is a palindrome.
    return true;
}
int OddCount(int arr[100], int arrLength)
{
    int Counter = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] % 2 != 0)
        {
            Counter++;
        }
    }

    return Counter;
}
int EvenCount(int arr[100], int arrLength)
{
    int Counter = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] % 2 == 0)
        {
            Counter++;
        }
    }

    return Counter;
}






int main()
{
}

