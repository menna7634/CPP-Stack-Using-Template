#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

template <typename T>
class Stack {
private:
    T* arr;
    int capacity;
    int topIndex;

    void resize(int newCapacity) {
        T* newArr = new T[newCapacity];
        for (int i = 0; i <= topIndex; i++)
            newArr[i] = arr[i];
        delete[] arr;
        arr = newArr;
        capacity = newCapacity;
    }

public:
    Stack(int size = 10) : capacity(size), topIndex(-1) {
        arr = new T[capacity];
    }

    ~Stack() {
        delete[] arr;
    }

    void push(const T& value) {
        if (topIndex + 1 == capacity)
            resize(capacity * 2);
        arr[++topIndex] = value;
    }

    void pop() {
        if (topIndex >= 0)
            topIndex--;
    }

    T top() const {
        if (topIndex >= 0) return arr[topIndex];
        throw runtime_error("Stack is empty");
    }

    bool isEmpty() const {
        return topIndex == -1;
    }

    void display() const {
        for (int i = 0; i <= topIndex; i++)
            cout << arr[i] << " ";
        cout << endl;
    }

    void shrink_to_fit() {
        if (topIndex + 1 < capacity) {
            resize(topIndex + 1);
        }
    }
};

int main() {
    Stack<int> s1;
    s1.push(10);
    s1.push(20);
    s1.push(30);

    cout << "Integer stack: ";
    s1.display();

    s1.pop();
    cout << "After pop: ";
    s1.display();

    s1.shrink_to_fit();
    cout << "After shrink_to_fit: ";
    s1.display();

    Stack<string> s2;
    s2.push("We Love");
    s2.push("Eng Mina");
    cout << "String stack: ";
    s2.display();

    return 0;
}
