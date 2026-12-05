/*Insert in middle of an array*/
#include <stdio.h>
int insert(int arr[], int size, int n, int pos)
{
   int i;
    // Shift elements from the end down to pos one place to the right
    for (i = size; i > pos; i--)
    {
        arr[i] = arr[i - 1];
    }
    // Place the new element at pos
    arr[pos] = n;
    return size + 1;
}
int main()
{
  int t,arr[100],n,pos;
  scanf("%d",&t);
  int i;
  for(i=0;i<t;i++)
    scanf("%d",&arr[i]);
  scanf("%d%d",&n,&pos);
  insert(arr,t,n,pos);
  for(i=0;i<=t;i++)
    printf("%d ",arr[i]);
  return 0;
}