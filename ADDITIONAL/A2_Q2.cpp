#include <iostream>
#include <string>
using namespace std;

bool isSub(const string &a, const string &b) {
    return b.find(a) != string::npos;
}

bool canSplit(string s) {
    int n = s.size();
    if (n < 3) return false;

    for (int i = 1; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            string a = s.substr(0, i);
            string b = s.substr(i, j - i);
            string c = s.substr(j);

            if (isSub(a, b) && isSub(a, c)) return true;
            if (isSub(b, a) && isSub(b, c)) return true;
            if (isSub(c, a) && isSub(c, b)) return true;
        }
    }
    return false;
}

int main() {
    string s;
    cin >> s;
    cout << (canSplit(s) ? "YES" : "NO");
    return 0;
}
