#include <iostream>
using namespace std;

void printBinary(int n) {
    char bin[32];
    for (int i = 1; i <= n; i++) {
        int num = i;
        int index = 0;
        while (num > 0) {
            bin[index++] = (num % 2) + '0';
            num /= 2;
        }
        for (int j = index-1; j >= 0; j--) cout << bin[j];
        cout << " ";
    }
}

int main() {
    int n;
    cin >> n;
    printBinary(n);
}
