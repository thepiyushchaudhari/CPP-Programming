#include <iostream>
using namespace std;
class ArrayX
{   //Access specifier if Summation is private
    int Summation (int Arr[], int iSize)
    {
        int iCnt = 0, iSum = 0;
    
        for (iCnt = 0; iCnt < iSize; iCnt ++ )
        {
            iSum = iSum+Arr[iCnt];

        }
        return iSum;
    }
};


int main()
{
    int *Brr = NULL;

    int iLength = 0,  iCnt = 0, iRet = 0  ;
    ArrayX aobj;//static obj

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

    iRet = aobj.Summation(Brr, iLength); // will vgive error isnce access specifier is pvt

    cout << "Summation is : " <<iRet<<endl;

    delete []Brr; //[]  deallocates the whole array

    return 0;
}