#include <iostream>
using namespace std;

void duplicateTwos(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] == 2) count++;

    for (int i = n - 1; i >= 0; i--) {
        if (i + count < n) arr[i + count] = arr[i];
        if (arr[i] == 2) {
            count--;
            if (i + count < n) arr[i + count] = 2;
        }
    }
}

int main() {
    int arr[] = {1, 2, 3, 2, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    duplicateTwos(arr, n);
    
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    return 0;
}
