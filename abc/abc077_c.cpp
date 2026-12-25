#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    if (!(cin >> N)) return 0;

    vector<int> A(N), B(N), C(N);
    for (int& x : A) cin >> x;
    for (int& x : B) cin >> x;
    for (int& x : C) cin >> x;

    sort(A.begin(), A.end());
    sort(C.begin(), C.end());

    long long count = 0;
    for (int b : B) {
        // b 未満の A の個数
        long long cntA = lower_bound(A.begin(), A.end(), b) - A.begin();
        // b より大きい C の個数
        long long cntC = C.end() - upper_bound(C.begin(), C.end(), b);
        count += cntA * cntC;
    }

    cout << count << '\n';
    return 0;
}