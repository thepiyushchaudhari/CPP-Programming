#include <iostream>
using namespace std;

#pragma pack(1)
class ArrayX
{
    private:
        int *Arr;
        int iSize;

    public:
      

         ArrayX (int X = 5 ) // PAramterized constructor with default argument              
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
    ArrayX *aobj1 = new ArrayX();           // Call goes to Parameterized constructor  
    ArrayX *aobj2 = new ArrayX(15);          // Call goes to Parameterized constructor

// *****LOGIC(FUNCTION CALL)***** \\ 
   
    delete aobj1;
    delete aobj2;

    return 0;
}