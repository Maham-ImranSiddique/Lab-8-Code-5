#include <iostream>
using namespace std;

class CircularQueue
{
    int arr[5];
    int size = 5;
    int f, r;

public:
    CircularQueue()
    {
        f = -1;
        r = -1;
    }

    bool isFull()
    {
        return (f != -1 && (r + 1) % size == f);
    }

    bool isEmpty()
    {
        return f == -1;
    }

    void enqueue(int value)
    {
        if (isFull())
        {
            cout << "Queue is Full!" << endl;
            return;
        }

        if (isEmpty())
            f = 0;

        r = (r + 1) % size;
        arr[r] = value;
    }

    void dequeue()
    {
        if (isEmpty())
            return;

        if (f == r)
        {
            f = -1;
            r = -1;
        }
        else
        {
            f = (f + 1) % size;
        }
    }

    int count() const
    {
        if (f == -1)
            return 0;

        return (r - f + size) % size + 1;
    }

    void display() const
    {
        if (isEmpty())
        {
            cout << "Queue is Empty!" << endl;
            return;
        }

        cout << "Queue elements: ";

        for (int i = 0; i < count(); i++)
        {
            cout << arr[(f + i) % size] << " ";
        }

        cout << endl;
    }
};

int main()
{
    CircularQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.dequeue();

    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60);

    q.display();

    q.enqueue(70);

    return 0;
}