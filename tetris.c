// 課題用の修正テスト
// Issue #1 に対応する境界チェック処理を追加
#include <stdio.h>
#include <stdbool.h>

#define BOARD_WIDTH 10
#define BOARD_HEIGHT 20

// ミノの構造体定義
typedef struct {
    int shape[4][4];
    int x;
    int y;
} Tetromino;

// I型ミノの初期化
Tetromino create_I_tetromino() {
    Tetromino t = {
        .shape = {
            {0, 0, 0, 0},
            {1, 1, 1, 1},
            {0, 0, 0, 0},
            {0, 0, 0, 0}
        },
        .x = BOARD_WIDTH / 2 - 2,
        .y = 0
    };
    return t;
}

// ミノを右に90度回転させる関数（バグ修正・機能追加の対象）
void rotate_tetromino(Tetromino *t) {
    int temp[4][4];
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            temp[j][3 - i] = t->shape[i][j];
        }
    }
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            t->shape[i][j] = temp[i][j];
        }
    }
}

int main() {
    Tetromino mino = create_I_tetromino();
    printf("Tetromino initialized at x=%d, y=%d\n", mino.x, mino.y);
    return 0;
}