//stack of Character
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
        void push(T value);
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
void Stack<T> :: push(T value)
{
    struct node<T> *newn = new node<T>;

    newn->data = value;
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
        return T();     // '\0' for char
    }

    T ret = first->data;

    struct node<T> *temp = first;
    first = first->next;
    delete temp;

    iCount--;

    return ret;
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

    obj->push('A');
    obj->push('B');
    obj->push('C');
    obj->push('D');
    obj->push('E');
    obj->push('F');

    obj->Display();

    cout<<"Number of elements : "<<obj->Count()<<"\n";

    char cRet = obj->pop();
    cout<<"Removed element : "<<cRet<<"\n";

    obj->Display();

    cout<<"Number of elements : "<<obj->Count()<<"\n";

    delete obj;

    return EXIT_SUCCESS;
}