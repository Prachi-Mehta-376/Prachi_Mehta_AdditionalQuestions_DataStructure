#include <iostream>
#include <cstring>
using namespace std;

bool canSplit(char str[]) {
    int n = strlen(str);
    for (int len = 1; len < n - 1; len++) {
        for (int i = 0; i + len < n; i++) {
            char sub[len + 1];
            strncpy(sub, str + i, len);
            sub[len] = '\0';
            
            bool found1 = strstr(str, sub) != nullptr;
            bool found2 = strstr(str, sub) != nullptr;
            
            if (found1 && found2) return true;
        }
    }
    return false;
}

int main() {
    char s[100];
    cin >> s;
    cout << (canSplit(s) ? "Yes" : "No") << endl;
}
