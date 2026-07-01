#include <iostream>
using namespace std;

#pragma pack(1)
class ArrayX
{
    private:
        int *Arr;
        int iSize;


        ArrayX (int X)               
        {
            iSize = X;         
            Arr = new int [iSize]; 
        }

        ~ArrayX()
        {
            delete []Arr;
        }

};


int main()
{
    ArrayX *aobj = new ArrayX(5);

// *****LOGIC(FUNCTION CALL)***** \\ 
    cout << aobj -> iSize << "\n" ;

    aobj -> iSize = 0;  //***error because of private***

    aobj ->Arr =  NULL; //***error because of private***

    delete aobj;

    return 0;
}