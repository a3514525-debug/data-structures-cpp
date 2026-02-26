#include <iostream>
using namespace std;

class Stack
{
private:
    int *arr;     // Pointer to array
    int top;      // Index of top element
    int capacity; // Maximum size of stack

public:
    // Constructor
    Stack(int size)
    {
        capacity = size;
        top = -1;
        arr = new int[capacity];
    }

    // Destructor
    ~Stack()
    {
        delete[] arr;
    }

    // Check if empty
    bool isEmpty()
    {
        return (top == -1);
    }

    // Check if full
    bool isFull()
    {
        return (top == capacity - 1);
    }

    // Push element
    void push(int value)
    {
        if (isFull())
        {
            cout << "Stack Overflow! Cannot push " << value << endl;
            return;
        }
        arr[++top] = value;
        cout << value << " pushed to stack." << endl;
    }

    // Pop element
    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack Underflow! Stack is empty." << endl;
            return;
        }
        cout << arr[top] << " popped from stack." << endl;
        top--;
    }

    // Peek top element
    int peek()
    {
        if (isEmpty())
        {
            cout << "Stack is empty." << endl;
            return -1;
        }
        return arr[top];
    }

    // Display stack
    void display()
    {
        if (isEmpty())
        {
            cout << "Stack is empty." << endl;
            return;
        }

        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main()
{
    Stack s(5);

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    cout << "Top element: " << s.peek() << endl;

    s.pop();
    s.display();

    return 0;
}