/*Count frequency of each element in array*/
#include <stdio.h>
void frequency(int a[], int T)
{
  int i,j,count;
  for(i=0;i<T;i++){
      int seen=0;
      for (j=0;j<i;j++){
          if(a[j]==a[i]){
              seen=1;
              break;
          }
      }
      if(seen){
          continue;
      }
      count= 0;
      for(j=0;j<T;j++){
          if(a[j]==a[i]){
              count++;
          }
      }printf("%d-%d\n",a[i],count);
  }
}
int main()
{
  int t,arr[100],n;
  scanf("%d",&t);
  int i;
  for(i=0;i<t;i++)
    scanf("%d",&arr[i]);
  frequency(arr,t);
  return 0;
}