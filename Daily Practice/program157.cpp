#include <iostream>
using namespace std;

#pragma pack(1)
class ArrayX
{
    public:
        int *Arr;
        int iSize;

        ArrayX()//default constructor
        {

        }
        ArrayX (int X)//parametrized constructor
        {

        }

};


int main()
{
    ArrayX aobj1; //goes to default
    ArrayX aobj2(5);// goes to parametrized
    cout << sizeof(aobj2)<<endl; 




    return 0;
}