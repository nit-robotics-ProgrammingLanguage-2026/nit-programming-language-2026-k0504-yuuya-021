#include <stdio.h>

// 入力された整数が「0以上10未満」または「12以上15未満」かどうかを判定するプログラム
int main(void) {
  int input;
  // 判定対象の整数を読み込む
  scanf("%d", &input);

  // 0〜9 または 12〜14 の範囲内なら OK、それ以外（負数、10〜11、15以上）なら NG を出力する
  if ((0 <= input && input < 10) || (12 <= input && input < 15)) {
    printf("OK");
  } else {
    printf("NG");
  }

  return 0;
}
