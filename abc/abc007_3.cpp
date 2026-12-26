#include <algorithm>
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// 参考
// https://zenn.dev/reputeless/books/standard-cpp-for-competitive-programming/viewer/grid-bfs

struct Point {int x,y;};

int main() {
    int R,C;
    int sy,sx;
    int gy,gx;

    // 入力の取得
    cin >> R >> C;
    cin >> sy >> sx;
    cin >> gy >> gx;

    // 1-indexed の入力を 0-indexed に変換（0-indexed の問題ならこの4行は不要）
    --sy;
    --sx;
    --gy;
    --gx;

    // マップの初期化
    vector<vector<int>> distances(R, vector<int>(C, -1));
    vector<vector<char>> grid(R, vector<char>(C));

    // gridにマップを配置する
    for(int i = 0;i < R;i++){
        for(int j = 0;j < C;j++){
            cin >> grid[i][j];
        }
    }
    
    // キュー
    queue<Point> q;
    // 移動方向
    constexpr Point Offsets[] = {{0,-1},{0,1},{-1,0},{1,0}};

    // スタート地点
    distances[sy][sx] = 0;

    // スタート地点をキューに追加する（Point は {x, y} の順）
    q.push({sx, sy});

    // キューが空になるまで
    while(!q.empty()){
        // キューの先頭の取得
        const Point current = q.front();q.pop();

        for(const auto& offset : Offsets){
            // 次のマスの座標
            const int nx = (current.x + offset.x);
            const int ny = (current.y + offset.y);
            // 制約チェック（nx は横 C、ny は縦 R）
            if((nx < 0) || (C <= nx) || (ny < 0) || (R <= ny)){
                continue;
            }
            if(grid[ny][nx] == '#'){
                continue;
            }
            if(distances[ny][nx] != -1){
                continue;
            }

            // 新たなマスまでの距離を記録する
            distances[ny][nx] = (distances[current.y][current.x] + 1);
            // 新たなマスをキューに追加する
            q.push({nx, ny});
        }
    }

    cout << distances[gy][gx] << endl;

    return 0;
}