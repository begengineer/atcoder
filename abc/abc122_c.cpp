#include <bits/stdc++.h>
#include <cmath>
#include <algorithm>
#include <cmath>
#include <string>
using namespace std;

int main() {
    // 要素の取得
    int N,Q;
    string S;

    // 要素の取得
    cin >> N >> Q >> S;

    // ACの場所の探索
    vector<int> wordIndex;
    for(int i = 0;i < (N - 1);i++){
        if(S[i] == 'A' && S[i+1] == 'C'){
            wordIndex.push_back(i);
        }
    }

    // 文字の探索
    for(int i = 0;i < Q;i++){
        int startIndex;
        int endIndex;

        cin >> startIndex >> endIndex;
        // 元の文字のACの最初のindexの取得
        auto left = lower_bound(wordIndex.begin(),wordIndex.end(),startIndex - 1);
        auto right = upper_bound(wordIndex.begin(),wordIndex.end(),endIndex - 2);

        int count = right - left;
        cout << count << endl;
    }


    return 0;
}