#include <bits/stdc++.h>
#include <cmath>
using namespace std;

// 電球の状態管理
typedef struct {
    vector<int> switchNum;
    int rem;
}lightState;

int main() {
    // 要素の取得
    int N,M;
    cin >> N >> M;

    // 取得状態
    vector<lightState> light(M);

    // 情報の取得
    for(int i = 0;i < M;i++){
        int tmp;
        cin >> tmp;
        for(int j = 0;j < tmp;j++){
            int num;
            cin >> num;
            light[i].switchNum.push_back(num);
        }
    }

    // あまりの取得
    for(int i = 0;i < M;i++){
        int tmp;
        cin >> tmp;
        light[i].rem = tmp;
    }

    // 確認
    int count = 1 << N; // 全部のパターン
    int onlight = 0;
    int alllightState = 0;
    // すべてのスイッチの組み合わせを調査
    for(int i = 0;i < count;i++){
        onlight = 0;
        // 各電球ごとに調査
        for(int t = 0;t < M;t++){
            int OnNum = 0; // ついているlightの数
            // 各電球が点灯するかを調べる
            for(int j = 0;j < light[t].switchNum.size();j++){
                if((i >> (light[t].switchNum[j] - 1) & 1) == 1){
                    OnNum++;
                }
            }
            // 点灯判定
            if((OnNum % 2) == light[t].rem){
                onlight++;
            }
        }
        // 全部の点灯判定
        if(onlight == M){
            alllightState++;
        }
    }

    cout << alllightState << endl;

    return 0;
}