// 输出1-1000内的所有同构数
// 同构数: 对于一个N位的自然数，其平方数的末尾N位数等于该数本身
// 如: 5 -> 25;  25 -> 625
#include <stdio.h>

int main(void)
{
    for (int i = 1; i <= 1000; i++) {
        int length = 1;
        int num = i;

        while (num >= 10) {     // 正确统计位数
            num /= 10;
            length++;
        }

        int mod = 1;            // 用整数算 10^length，避免 pow
        for (int k = 0; k < length; k++) {
            mod *= 10;
        }

        if ((long long)i * i % mod == i) {
            printf("%d\n", i);
        }
    }

    return 0;
}
