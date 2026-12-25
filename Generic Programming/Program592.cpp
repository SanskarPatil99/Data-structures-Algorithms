//stack of Double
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
        ~Stack();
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
Stack<T> :: ~Stack()
{
    while(first != NULL)
    {
        struct node<T> *temp = first;
        first = first->next;
        delete temp;
    }
}

template <class T>
void Stack<T> :: push(T iNo)
{
    struct node<T> *newn = new node<T>;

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

    T dRet = first->data;

    struct node<T> *temp = first;
    first = first->next;
    delete temp;

    iCount--;

    return dRet;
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
    Stack<double> *obj = new Stack<double>();

    obj->push(11.5);
    obj->push(21.5);
    obj->push(51.5);
    obj->push(101.5);
    obj->push(111.5);
    obj->push(121.5);

    obj->Display();

    cout<<"Number of elements : "<<obj->Count()<<"\n";

    double dRet = obj->pop();
    cout<<"Removed element : "<<dRet<<"\n";

    obj->Display();

    cout<<"Number of elements : "<<obj->Count()<<"\n";

    delete obj;

    return EXIT_SUCCESS;
}