#include <iostream>
using namespace std;

int main()
{
    int *Brr = NULL;

    int iLength = 0,  iCnt = 0 ;

    cout << "Enter the number of Elements : \n";

    cin >> iLength; 

    Brr = new int [iLength]; // maloc step from C

    for (iCnt = 0 ; iCnt < iLength; iCnt++)
    {
        cin >> Brr[iCnt];

    }

    for (iCnt = 0 ; iCnt < iLength; iCnt++)
    {
        cout << Brr[iCnt]<<endl;

    }

    delete []Brr; //[]  deallocates the whole array

    return 0;
}