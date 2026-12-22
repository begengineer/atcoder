#include <bits/stdc++.h>
using namespace std;

int main() {
    string words[4] = {"dream", "dreamer", "erase", "eraser"};
    int judge = 1;

    // 入力文字取得
    string S;
    cin >> S;

    // 後ろから一致する単語を消していく
    while (!S.empty()) {
        bool matched = false;
        for (int i = 0; i < 4; i++) {
            if (S.size() >= words[i].size() &&
                S.substr(S.size() - words[i].size(), words[i].size()) == words[i]) {
                S.erase(S.size() - words[i].size());
                matched = true;
                break;
            }
        }
        if (!matched) {
            judge = 0;
            break;
        }
    }

    // 最終判定
    if (judge == 1) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}