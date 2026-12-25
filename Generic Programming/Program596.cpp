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
    Stack<char> *obj = new Stack<char>();
    
    char iRet = '\0';
    int Result = 0;


    obj->push('A');
    obj->push('B');
    obj->push('C');
    obj->push('D');
    obj->push('E');
    obj->push('F');

    obj->Display();

    Result = obj->Count();
    cout<<"Number of elements : "<<iRet<<"\n";

    Result = obj->pop();
    cout<<"Removed element : "<<iRet<<"\n";

    obj->Display();

    Result = obj->Count();
    cout<<"Number of elements : "<<iRet<<"\n";

    return EXIT_SUCCESS;
}