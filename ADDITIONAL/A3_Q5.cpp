#include <iostream>
using namespace std;

bool canSort(int arr[], int n) {
    int stack[1000], top = -1, next = 1;
    for (int i = 0; i < n; i++) {
        while (top >= 0 && stack[top] == next) { top--; next++; }
        if (arr[i] == next) { next++; }
        else { stack[++top] = arr[i]; }
    }
    while (top >= 0 && stack[top] == next) { top--; next++; }
    return top == -1;
}

int main() {
    int arr[] = {5,1,2,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout << (canSort(arr, n) ? "Yes" : "No") << endl;
}
