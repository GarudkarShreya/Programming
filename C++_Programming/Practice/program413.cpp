#include<iostream>
using namespace std;

#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;

class DoublyLL
{
    private :
        PNODE first; 
        int iCount;

    public :
        DoublyLL();
        void Display();
        int Count();
        void InsertFirst(int iNo);
        void InsertLast(int iNo);
        void InsertAtPos(int iNo, int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);

};

DoublyLL :: DoublyLL()
{
    this->first = NULL;
    this->iCount = 0;
}

void DoublyLL :: Display()
{
    PNODE temp = NULL;

    temp = this->first;

    while (temp != NULL)
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }
    
    cout<<"NULL"<<endl;
}


int DoublyLL :: Count()
{
    return this->iCount;
}


void  DoublyLL :: InsertFirst(int iNo)
{
    
    PNODE newn = NULL;

    newn = new NODE;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if (this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn->next = this->first;
        this->first->prev = newn;  
        this->first = newn;
    }
    this->iCount++;
}

void  DoublyLL :: InsertLast(int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = new NODE;

    temp = this->first;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if (this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
        newn->prev = temp; 
    }
    this->iCount++;
}

void  DoublyLL :: InsertAtPos(int iNo, int iPos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount + 1))
    {
        cout<<"Invalid position";
        return;
    }
    
    if (iPos == 1)
    {
        this->InsertFirst(iNo);
    }
    else if (iPos == iCount + 1)
    {
        this->InsertLast(iNo);
    }
    else
    {
        temp = first;

        newn = new NODE;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next->prev = newn;             
        temp->next = newn;
        newn->prev = temp;  

        this->iCount++;
    }
}

void DoublyLL :: DeleteFirst()
{
    if(this->first == NULL)
    {
        return;
    }
    else if(this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        PNODE temp = this->first;

        this->first = this->first->next;
        this->first->prev = NULL;

        delete temp;
    }

    iCount--;
}

void  DoublyLL :: DeleteLast()
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    temp = this->first;

    if (temp == NULL)
    {
        return;
    }
    else if (temp->next == NULL)
    {
        delete temp;
        temp = NULL;
    }
    else
    {
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
        
    }

    this->iCount--;
}

void  DoublyLL :: DeleteAtPos(int iPos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;
    int i = 0;

    if ((iPos < 1) || (iPos > iCount))
    {
        cout<<"Invalid position";
        return;
    }
    
    if (iPos == 1)
    {
        this->DeleteFirst();
    }
    else if (iPos == iCount)
    {
        this->DeleteLast();
    }
    else
    {
        temp = first;

        for (i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }
        temp->next = temp->next->next;
        free(temp->next->prev);             
        temp->next->prev = temp;  
        
        this->iCount--;
    }
}

int main()
{
    DoublyLL dobj;

    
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
                 dobj.InsertFirst(iValue);
                 break; 
            
            case 2:
                 cout<<"Enter the value : \n";
                 cin>>iValue;
                 dobj.InsertLast(iValue);
                 break; 

            
            case 3:
                 cout<<"Enter the value : \n";
                 cin>>iValue;
                 cout<<"Enter the poistion : \n";
                 cin>>iPosition;
                 dobj.InsertAtPos(iValue,iPosition);
                 break;      
              
            case 4:
                 dobj.DeleteFirst();
                 break;

            case 5:
                 dobj.DeleteLast();
                 break;

             case 6:
                 cout<<"Enter the poistion : \n";
                 cin>>iPosition;
                 dobj.DeleteAtPos(iPosition);
                 break;      

            case 7:
                 cout<<"Elements of link list are : \n";
                 dobj.Display();
                 break;

            case 8:
                 iRet = dobj.Count();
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

