#include <bits/stdc++.h>
using namespace std;

vector<int> concat(const vector<int>& A, const vector<int>& B) {
    vector<int> C;
    C.insert(C.end(), B.begin(), B.end());
    C.insert(C.end(), A.begin(), A.end());
    return C;
}

int main() {
    int n;
    cin >> n;
    vector<int> A(n), B(n);
    for (int &x : A) cin >> x;
    for (int &x : B) cin >> x;

    vector<int> C = concat(A, B);
    for (int x : C) cout << x << " ";
    cout << "\n";
    return 0;
}