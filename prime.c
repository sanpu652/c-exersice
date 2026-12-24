#include <stdio.h>
// 输入n 输出n以内所有素数
int prime(int n){
  int i;
  for(i=1;i<n;i++)
    if(n%i!=0){
      printf("%d\n",i);
    }else{
      continue;
    }
  return 1;
}

int main(){
  int n=0;
  printf("请输入n\n");
  scanf("%d",&n);
  prime(n);
  getchar();
  getchar();
  return 0;
}
