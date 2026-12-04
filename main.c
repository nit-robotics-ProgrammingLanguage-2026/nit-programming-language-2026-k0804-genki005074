#include <stdio.h>

void reverse_bits(const int *input, int *output)
{
    int remaining = *input;
    int reversed = 0;
    while (remaining > 0)
    {
        // 下位ビットを取り出し、結果を左にずらして末尾に加える。
        reversed = (reversed << 1) | (remaining & 1);
        remaining >>= 1;
    }
    // 元の整数は保持し、反転した値を出力先に格納する。
    *output = reversed;
}

int main(void)
{
    int input, output;
    if (scanf("%d", &input) != 1)
    {
        return 0;
    }
    if (input <= 0)
    {
        printf("NG");
        return 0;
    }
    reverse_bits(&input, &output);
    printf("%d,%d", input, output);
    return 0;
}
