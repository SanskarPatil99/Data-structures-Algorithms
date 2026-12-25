//Stack of Generic Type

#include<iostream>
#include<cstdlib>      // for EXIT_SUCCESS
using namespace std;

template <class T>
struct node
{
    T data;
    struct node<T> *next;
};

template <class T>
class Stack
{
    public:
        struct node<T> *first;
        int iCount;

        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

template <class T>
Stack<T> :: Stack()
{
    cout<<"Stack object gets created successfully\n";

    first = NULL;
    iCount = 0;
}

template <class T>
void Stack<T> :: push(T iNo)
{
    struct node<T> *newn = NULL;

    newn = new node<T>;

    newn->data = iNo;
    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
T Stack<T> :: pop()
{
    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return -1;
    }

    T iRet = first->data;

    struct node<T> *temp = first;
    first = first->next;
    delete temp;

    iCount--;

    return iRet;
}

template <class T>
void Stack<T> :: Display()
{
    struct node<T> *temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

int main()
{
    Stack<char> *cobj = new Stack<char>();
    Stack<double> *dobj = new Stack<double>();


    cobj->push('A');
    cobj->push('B');
    cobj->push('C');
    cobj->push('D');

    cobj->Display();

    dobj->push(11.90);
    dobj->push(21.90);
    dobj->push(51.90);
    dobj->push(101.90);

    dobj->Display();

    cout<<"Removed Elements: "<<cobj->pop()<<"\n";
    cout<<"Removed Elements: "<<dobj->pop()<<"\n";

    cout<<"Number of Elements : "<<cobj->Count()<<"\n";
    cout<<"Number of Elements : "<<dobj->Count()<<"\n";

    delete cobj;
    delete dobj;

    return EXIT_SUCCESS;
}