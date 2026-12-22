#include <bits/stdc++.h>
#include <cstdlib> // 整数用の std::abs
using namespace std;

// 座標取得用
typedef struct {
    int x;
    int y;
    int time;
}Point;

int main() {
    // 半単
    int judge;
    int N; // 数
    cin >> N;
    // 座標の取得
    Point prevP = {0,0,0};
    Point currP = {0,0,0};
    
    // 入力の取得
    for(int i = 0;i < N;i++){
        // 現在の座標の取得
        cin >> currP.time >> currP.x >> currP.y;
        // 移動距離
        int distanseX =  abs(currP.x - prevP.x);
        int distanseY =  abs(currP.y - prevP.y);
        int passTime = abs(currP.time - prevP.time);
        // 総合距離の計算
        int totalDistanse = distanseX + distanseY;
        // 移動可能化の判定
        if(((passTime - totalDistanse) >= 0) && abs(totalDistanse - passTime) % 2 == 0){
            judge = 1;
        }else{
            judge = 0;
            break;
        }

        // 時刻の更新
        prevP.x = currP.x;
        prevP.y = currP.y;
        prevP.time = currP.time;
    }

    if(judge == 1){
        cout << "Yes" << endl;
    }else{
        cout << "No" << endl;
    }
    return 0;
}