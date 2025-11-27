#include <iostream>
using namespace std;

void dailyTemperatures(int temp[], int n) {
    int stack[1000], top = -1, res[1000];
    for (int i = n-1; i >= 0; i--) {
        while (top >= 0 && temp[stack[top]] <= temp[i]) top--;
        if (top == -1) res[i] = 0;
        else res[i] = stack[top] - i;
        stack[++top] = i;
    }
    for (int i = 0; i < n; i++) cout << res[i] << " ";
}

int main() {
    int temp[] = {73,74,75,71,69,72,76,73};
    int n = sizeof(temp)/sizeof(temp[0]);
    dailyTemperatures(temp, n);
}
