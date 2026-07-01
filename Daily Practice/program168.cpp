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
        void Accept()
        {
            int iCnt = 0 ;
            cout << "Enter the elements : \n";
            
            for (iCnt = 0; iCnt < iSize ; iCnt++)
            {
                cin >> Arr[iCnt];
                    
            }
        }

        void Display()
        {
            int iCnt = 0 ;
            cout << "Elements of the array are : \n";
            
            for (iCnt = 0; iCnt < iSize ; iCnt++)
            {
                cout << Arr[iCnt] << endl ;
            }
        
        }           
        
    
};


int main()
{
    ArrayX *aobj = NULL;
    int iLength = 0 ;
    
    cout <<"Enter the number of elements : \n";
    cin >> iLength;

    aobj = new ArrayX(iLength);

    aobj -> Accept();
    aobj -> Display();
    
    return 0;
}