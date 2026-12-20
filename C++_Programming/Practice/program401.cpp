#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node ** PPNODE;

class SinglyLL
{
    private :
        PNODE first; 
        int iCount;

    public :
        SinglyLL()
        {
            cout<<"Inside constructor";
            this->first = NULL;
            this->iCount = 0;
        }
};

int main()
{
    SinglyLL sobj;
 
    // ERROR
    sobj.first = NULL;
    sobj.iCount = 15;

    return 0;
}

