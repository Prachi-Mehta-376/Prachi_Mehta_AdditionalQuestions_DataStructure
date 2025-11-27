#include <iostream>
using namespace std;

void nearestSmaller(int arr[], int n) {
    int stack[1000], top = -1;
    for (int i = 0; i < n; i++) {
        while (top >= 0 && stack[top] >= arr[i]) top--;
        if (top == -1) cout << -1 << " ";
        else cout << stack[top] << " ";
        stack[++top] = arr[i];
    }
}

int main() {
    int arr[] = {4, 5, 2, 10, 8};
    int n = sizeof(arr)/sizeof(arr[0]);
    nearestSmaller(arr, n);
}
