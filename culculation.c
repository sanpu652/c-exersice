#include <stdio.h>
// 计算s=a^1+a^2+...+a^n 其中a, n通过键盘键入 a为浮点数 n为正整数

double a_n(double a ,int n ){
  int i;
  double result=1;
  for(i=0;i<n;i++){
    result*=a;
  }
  return result;
}
double sum(double a,int n){
  int i;
  double result=0;
  for (i=0;i<n;i++){
    result +=a_n(a,i+1);
  }
  return result;
}
int main(void){
    float s, a;
    int n;
    printf("calculate: s=a^1+a^2+...+a^n\n");
    printf("input: a n\n");
    scanf("%f %d", &a, &n);
    printf("%f\n", sum(a, n));

    getchar();
    getchar();
    return 0;
}
