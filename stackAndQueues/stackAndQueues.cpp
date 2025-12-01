#include <iostream>
#include <fstream>

using namespace std;

// Stack Class
class Stack {
private:
    int array[5];
    int topVal;

public:
    Stack() {
        topVal = -1;
    }

    // Pushes element to stack if there is space
    void push(int tmp) {
        if (topVal < 4) {
            topVal++;
            array[topVal] = tmp;
        }
    }

    // Removes top element from stack if not empty
    void pop() {
        if (topVal >= 0) {
            topVal--;
        }
    }

    // Goes back to top element of stack
    int top() {
        if (topVal >= 0) {
            return array[topVal];
        }

        else {
            cout << "Stack is empty" << endl;
            return -1;
        }
    }

    // Shows all elements from stack
    void display() {
        cout << "Stack (top to bottom): ";

        for (int i = topVal; i >= 0; i--) {
            cout << array[i] << " ";
        }

        cout << endl;
    }
};

// Queue class
class Queue {
private:
    int array[5];
    int frontVal, back, size;

public:
    Queue() {
        frontVal = 0;
        back = -1;
        size = 0;
    }

    // Adds element to back of queue if there is space
    void push(int tmp) {
        if (size < 5) {
            back = (back + 1) % 5;
            array[back] = tmp;
            size++;
        }
    }

    // Removes front element from front if not empty
    void pop() {
        if (size > 0) {
            frontVal = (frontVal + 1) % 5;
            size--;
        }
    }

    // Returns element at front queue
    int front() {
        if (size > 0) {
            return array[frontVal];
        }

        else {
            cout << "Queue is empty" << endl;
            return -1;
        }
    }

    // Returns front element
    int top() {
        return front();
    }

    // Displays elemenets from queue
    void display() {
        cout << "Queue (front to back): ";

        for (int i = 0; i < size; i++) {
            int dex = (frontVal + i) % 5;
            cout << array[dex] << " ";
        }

        cout << endl;
    }
};

int main() {
    Stack S;
    Queue Q;

    // Opens file
    ifstream infile("input.txt");
    int num;

    // Reads file data
    while (infile >> num) {
        S.push(num);
        Q.push(num);
    }

    // Displays stack and queue
    S.display();
    Q.display();

    infile.close();

    return 0;
}


