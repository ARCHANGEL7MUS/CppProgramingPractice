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
void PrintDigits(int Number) {
    int Remainder = 0;
    while (Number >0)
    { 
        //ÈÇŞí ŞÓãÉ ÇáÑŞã Úáì ÚÔÑÉ åæ ÇáÑŞã ÇáÇÎíÑ æåĞÇÇáÑŞã åæ ÇáãØáæÈ ØÈÇÚÊå ÈÇáÈÏÇíÉ 
        Remainder = Number % 10;
        cout << Remainder << endl;// ØÈÇÚÉ ÇáÑŞã ÇáÇÎíÑ
        //ØÈÚÇ ÈÚÏ ØÈÇÚÉ ÇáÑŞã ÇáĞí ßÇä íãËá ÈÇŞí ÇáŞÓãÉ ÇáÇä íÌÈ ÇÒÇáÊå Úä ØÑíŞ ŞÓãÉ ÇáÚÏÏ Çáßáí Úáì ÚÔÑÉ ÍÊì íÎÊİí áÇäæ ÇáãÊÛíÑ ãÚÑİ ãä äæÚ ÇäÊÌÑ æÑÍ íÍĞİ ÇáİæÇÕá
        Number = Number / 10;
    }
}

int main()
{
    //long long íãßä ÇÓÊÎÏÇãåã ááÇÑŞÇã ÇáßÈíÑÉ
    PrintDigits(ReadPositiveNumber("Please enter a positive number?"));



    // åí ØÑíŞÉ ËÇäíÉ ÈÇÓÊÎÏÇã string
    //string number;

    //cout << "enter number" << endl;
    //cin>>number;

    //åæä áÍÊì ÇÚÑİ ÚÏÏ ÇáÇÍÑŞ æÇŞáÈæ ÇäÊÌÑ 
    //int length = number. length();

    //for (int i = length-1; i >= 0; i--)
    //{
   //     cout << number[i] << endl;
    //}
    
    

}

