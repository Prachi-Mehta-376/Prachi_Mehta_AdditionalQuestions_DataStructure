#include <iostream>
using namespace std;

void nextGreater(int arr[], int n) {
    int stack[1000], top = -1, res[1000];
    for (int i = n-1; i >= 0; i--) {
        while (top >= 0 && stack[top] <= arr[i]) top--;
        if (top == -1) res[i] = -1;
        else res[i] = stack[top];
        stack[++top] = arr[i];
    }
    for (int i = 0; i < n; i++) cout << res[i] << " ";
}

int main() {
    int arr[] = {4, 5, 2, 25};
    int n = sizeof(arr)/sizeof(arr[0]);
    nextGreater(arr, n);
}
