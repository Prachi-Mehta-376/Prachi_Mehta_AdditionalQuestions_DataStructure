#include <iostream>
using namespace std;

class Stack {
    int arr[1000], top = -1, minVal;
public:
    void push(int x) {
        if (top == -1) {
            top++;
            arr[top] = x;
            minVal = x;
        } else if (x < minVal) {
            arr[++top] = 2*x - minVal;
            minVal = x;
        } else arr[++top] = x;
    }
    void pop() {
        if (arr[top] < minVal) minVal = 2*minVal - arr[top--];
        else top--;
    }
    int peek() { return arr[top] < minVal ? minVal : arr[top]; }
    int getMin() { return minVal; }
};

int main() {
    Stack s;
    s.push(3);
    s.push(5);
    cout << s.getMin() << endl;
    s.push(2);
    s.push(1);
    cout << s.getMin() << endl;
    s.pop();
    cout << s.getMin() << endl;
    s.pop();
    cout << s.getMin() << endl;
}
