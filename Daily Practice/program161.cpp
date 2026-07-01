#include <iostream>
using namespace std;

#pragma pack(1)
class ArrayX
{
    public:
        int *Arr;
        int iSize;


        ArrayX (int X)               
        {
            iSize = X;         
            Arr = new int [iSize]; 
            cout << "Inside constructor \n";
        }

        ~ArrayX()
        {
            delete []Arr;
        }

};


int main()
{
    ArrayX *aobj = new ArrayX(5);

// *****LOGIC(FUNCTION CALL)***** \\ o

    delete aobj;

    return 0;
}