#include <iostream>
using namespace std;

class Queue {
public:
    int arr[100];
    int front = 0, rear = -1;
    void enqueue(int x) { arr[++rear] = x; }
    int dequeue() { return arr[front++]; }
    bool isEmpty() { return front > rear; }
    int size() { return rear - front + 1; }
    int get(int i) { return arr[front + i]; }
};

void sortQueue(Queue &q) {
    int n = q.size();
    for (int i = 0; i < n; i++) {
        int minIndex = i;
        for (int j = i+1; j < n; j++)
            if (q.get(j) < q.get(minIndex)) minIndex = j;
        int temp = q.get(i);
        q.arr[q.front + i] = q.get(minIndex);
        q.arr[q.front + minIndex] = temp;
    }
}

int main() {
    Queue q;
    q.enqueue(11); q.enqueue(5); q.enqueue(4); q.enqueue(21);
    sortQueue(q);
    while (!q.isEmpty()) cout << q.dequeue() << " ";
}
