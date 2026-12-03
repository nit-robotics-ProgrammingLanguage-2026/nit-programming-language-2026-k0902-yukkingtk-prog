
#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    double sum = 0.0;
    double average;

    /* 10個の整数をカンマ区切りで読み込む */
    scanf("%d", &data[0]);

    for (i = 1; i < NUM; i++)
    {
        scanf(",%d", &data[i]);
    }

    /* 配列の要素を合計する */
    for (i = 0; i < NUM; i++)
    {
        sum += data[i];
    }

    /* 平均値を計算する */
    average = sum / NUM;

    /* 小数点以下2桁で表示する */
    printf("%.2f", average);

    return 0;
}
