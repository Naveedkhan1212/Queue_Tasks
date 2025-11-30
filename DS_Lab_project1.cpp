#include <iostream>
using namespace std;

class Queue {
private:
    int* arr;
    int capacity;
    int frontIdx;
    int rearIdx;
    int currentSize;

   
    void resize() {
        int newCapacity = capacity * 2;
        int* newArr = new int[newCapacity];

       
        for (int i = 0; i < currentSize; i++) {
            newArr[i] = arr[(frontIdx + i) % capacity];
        }

        delete[] arr;

        arr = newArr;
        capacity = newCapacity;
        frontIdx = 0;
        rearIdx = currentSize;
    }

public:
    
    Queue(int cap = 5) {
        capacity = cap;
        arr = new int[capacity];
        frontIdx = 0;
        rearIdx = 0;
        currentSize = 0;
    }

    ~Queue() {
        delete[] arr;
    }

    
    bool isEmpty() {
        return currentSize == 0;
    }

    
    int size() {
        return currentSize;
    }

    
    void enqueue(int value) {
        if (currentSize == capacity) {
            cout << "Queue full... resizing...\n";
            resize();
        }
        arr[rearIdx] = value;
        rearIdx = (rearIdx + 1) % capacity;
        currentSize++;
    }

   
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue underflow! Cannot dequeue.\n";
            return;
        }

        cout << "Dequeued: " << arr[frontIdx] << endl;
        frontIdx = (frontIdx + 1) % capacity;
        currentSize--;
    }

    
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }

        cout << "Queue elements: ";
        for (int i = 0; i < currentSize; i++) {
            cout << arr[(frontIdx + i) % capacity] << " ";
        }
        cout << endl;
    }
};


int main() {
    Queue q(3);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();

    q.enqueue(40); 

    q.display();

    q.dequeue();
    q.dequeue();

    q.display();

    q.enqueue(50);
    q.enqueue(60);

    q.display();

    return 0;
}
