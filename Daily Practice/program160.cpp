#include <iostream>
using namespace std;

#pragma pack(1)
class ArrayX
{
    public:
        int *Arr;
        int iSize;


        ArrayX (int X)               //parametrized constructor
        {
            iSize = X;              // Charavteristics initialization
            Arr = new int [iSize]; //Resource allocation
            cout << "Inside constructor \n";
        }

        ~ArrayX()                 //Destructor
        {
            cout << "Inside destructor \n";
            delete []Arr;
        }

};


int main()
{
    //Static memory allocation for object
   // ArrayX aobj1(5);// goes to parametrized

    ArrayX *aobj = new ArrayX(5);

    delete aobj;

    cout << "end of main \n"; 
    return 0;
}