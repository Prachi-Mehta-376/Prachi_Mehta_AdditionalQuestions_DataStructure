#include <iostream>
using namespace std;

int countStudents(int students[], int sandwiches[], int n) {
    int front = 0, rear = n-1, top = n-1;
    int cnt = 0;
    while (cnt < n) {
        if (students[front] == sandwiches[top]) {
            front++;
            top--;
            cnt = 0;
        } else {
            int temp = students[front];
            for (int i = front; i < rear; i++) students[i] = students[i+1];
            students[rear] = temp;
            cnt++;
        }
    }
    return n - top - 1;
}

int main() {
    int students[] = {1,1,0,0};
    int sandwiches[] = {0,1,0,1};
    int n = sizeof(students)/sizeof(students[0]);
    cout << countStudents(students, sandwiches, n);
}
