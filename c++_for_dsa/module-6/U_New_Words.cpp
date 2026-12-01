#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

  
    for (char &c : s) {
        c = tolower(c);
    }

    int e = 0, g = 0, y = 0, p = 0, t = 0;

    for (char c : s) {
        if (c == 'e') e++;
        else if (c == 'g') g++;
        else if (c == 'y') y++;
        else if (c == 'p') p++;
        else if (c == 't') t++;
    }


    cout << min({e, g, y, p, t}) << "\n";
    return 0;
}