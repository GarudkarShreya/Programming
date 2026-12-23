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

class SinglyLL
{
    private :
        PNODE first; 
        int iCount;

    public :
        SinglyLL();
        void Display();
        int Count();
        void InsertFirst(int iNo);
        void InsertLast(int iNo);
        void InsertAtPos(int iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);

};

SinglyLL :: SinglyLL()
{
    this->first = NULL;
    this->iCount = 0;
}

void SinglyLL :: Display()
{
    PNODE temp = NULL;

    temp = this->first;

    while (temp != NULL)
    {
        cout<<"|"<<temp->data<<" | -> ";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}


int SinglyLL :: Count()
{
    return this->iCount;
}


void  SinglyLL :: InsertFirst(int iNo)
{
    PNODE newn = NULL;

    newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;

    if (this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn->next = this->first;
        this->first = newn;
    }
    
    this->iCount++;              // IMP
    
}

void  SinglyLL :: InsertLast(int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;

    if (this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        temp = this->first;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }
    
    this->iCount++;              // IMP
    
}

void  SinglyLL :: InsertAtPos(int iNo, int iPos)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        temp = this->first;

        newn = new NODE;

        newn->data = iNo;
        newn->next = NULL;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        this->iCount++; 

    }
  
}

void  SinglyLL ::  DeleteFirst()
{
    PNODE temp = NULL;

    if (this->first == NULL)
    {
        return;
    }
    else if ((this->first)->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        temp = this->first;

        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        
        delete temp->next;
        temp->next = NULL;
    }

    this->iCount--;
}

void  SinglyLL :: DeleteLast()
{

}

void  SinglyLL :: DeleteAtPos(int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position";
        return;
    }

    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = this->first;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
         temp = this->first;
        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        
        target = temp->next;

        temp->next = target -> next;
        delete(target);

        this->iCount--;
    }
}

int main()
{
    SinglyLL sobj;

    int iChoice = 0;
    int iValue = 0;
    int iRet = 0;
    int iPosition = 0;

    while (iChoice != 9)
    {      
        cout<<"_______________________\n";
        cout<<"Enter your choice : \n";  
        cout<<"_______________________\n";
        cout<<"1 : Insert node at first position\n";
        cout<<"2 : Insert node at last position\n";
        cout<<"3 : Insert node at given position\n";
        cout<<"4 : Delete node at first position\n";
        cout<<"5 : Delete node at last position\n";
        cout<<"6 : delete node at given position\n";
        cout<<"7 : Display the node\n";
        cout<<"8 : Count the nodes\n";
        cout<<"9 : Terminate the aplication\n";
        cout<<"_______________________\n";

        cin>>iChoice;

        switch(iChoice)
        {
            case 1:
                 cout<<"Enter the value : \n";
                 cin>>iValue;
                 sobj.InsertFirst(iValue);
                 break; 
            
            case 2:
                 cout<<"Enter the value : \n";
                 cin>>iValue;
                 sobj.InsertLast(iValue);
                 break; 

            
            case 3:
                 cout<<"Enter the value : \n";
                 cin>>iValue;
                 cout<<"Enter the poistion : \n";
                 cin>>iPosition;
                 sobj.InsertAtPos(iValue,iPosition);
                 break;      
              
            case 4:
                 sobj.DeleteFirst();
                 break;

            case 5:
                 sobj.DeleteFirst();
                 break;

             case 6:
                 cout<<"Enter the poistion : \n";
                 cin>>iPosition;
                 sobj.DeleteAtPos(iPosition);
                 break;      

            case 7:
                 cout<<"Elements of link list are : \n";
                 sobj.Display();
                 break;

            case 8:
                 iRet = sobj.Count();
                 cout<<"Number of elements : "<<iRet<<"\n";
                 break;

            case 9:
                cout<<"Thank you for using marvellous infosystem application";
                break;

            default:
                cout<<"Invalid Choice\n";
        }
        
    }

    return 0;
}