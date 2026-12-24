#include <stdio.h>

// 输入 n，输出 n 以内所有素数
int prime(int n) {
    int i;
    if (n < 2) return 0;           // 0 和 1 都不是素数
    for (i = 2; i <= n / i; i++) { // 只需试除到 sqrt(n)
        if (n % i == 0) return 0;  // 找到因子，n 不是素数
    }
    return 1;
}

int main(void) {
    int n = 0;
    printf("输入 n: ");
    if (scanf("%d", &n) != 1) {
        printf("输入无效\n");
        return 1;
    }
    for (int i = 2; i <= n; i++) {
        if (prime(i)) {
            printf("%d\n", i);
        }
    }
    getchar();
    getchar();
    return 0;
}

