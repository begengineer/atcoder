#include <bits/stdc++.h>
#include <cmath>
#include <algorithm>
#include <cmath>
using namespace std;

// 電球の状態管理
typedef struct {
    int x;
    int y;
}Point;

int main() {
    // 要素の取得
    int N;
    cin >> N;
    // 座標を格納する
    vector<Point> Points(N);

    // 組み合わせの数
    int pattern = 1;
    for(int i = 1;i <= N;i++){
        pattern *= i;
    }
    // 並べる要素（0 ~ N-1）
    vector<int> allelements(N);
    for (int i = 0; i < N; i++) {
        allelements[i] = i;
    }

    // 入力の取得
    for(int i = 0;i < N;i++){
        int tmp1;
        int tmp2;
        cin >> tmp1 >> tmp2;
        Points[i].x = tmp1;
        Points[i].y = tmp2;
    }

    // 組み合わせの構築（全 N! 通りの訪問順を格納）
    vector<vector<int>> patterns;
    do {
        patterns.push_back(allelements);
    } while (next_permutation(allelements.begin(), allelements.end()));

    // patterns の内容を表示
    double totalDistance = 0;
    for (int i = 0; i < (int)patterns.size(); i++) {
        double tmpdistance = 0;
        for (int j = 0; j < (int)patterns[i].size() -1 ; j++) {
            // 計算
            int tmpx = Points[patterns[i][j]].x - Points[patterns[i][j + 1]].x;
            int tmpy = Points[patterns[i][j]].y - Points[patterns[i][j + 1]].y;
            tmpx = tmpx * tmpx;
            tmpy = tmpy * tmpy;
            tmpdistance += sqrt(tmpx + tmpy);
        }
        totalDistance += tmpdistance;
    }

    double averageDistance = totalDistance / patterns.size();
    cout << fixed << setprecision(10) << averageDistance << endl;


    return 0;
}