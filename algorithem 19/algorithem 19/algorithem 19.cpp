#include <iostream>   
#include <string>    
//ãåãíä ÌÏÇ ááÑÇäÏæã
#include <cstdlib>    
#include <ctime>      

using namespace std;  // Use the standard namespace to avoid prefixing std:: to standard functions.

//ÇĞÇ ÈÏí ÇÍÕÑ ÇáÑŞã ÈÌÇá ãÚíä ÇäÇ ÈÎÊÇÑæ
int RandomNumber(int From, int To)
{
    int randNum = rand() % (To - From + 1) + From;
    return randNum;  
}

int main() {
    //ãåã ÌÏÇ åĞÇ
    srand((unsigned)time(NULL));
    //ÇáÑŞã ÚÔæÇÆí æßÈíÑ İÈÓÊÎÏã % áÍÊì ÇÍÕÑæ ÈÎÇäÉ ÇáÇÍÇÏ
    /*cout << rand() << endl;
    cout << rand() << endl;*/
    cout << RandomNumber(1, 6) << endl;
    cout << RandomNumber(1, 6) << endl;
    cout << RandomNumber(1, 6) << endl;

    return 0;  
}