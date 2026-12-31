#include<stdio.h>
void main(){
    int a[5]={3,4,5,6,7};
    int *ptr=&a[0];
    printf("%d\n",ptr);
    printf("%d\n",*ptr);
    ptr=ptr+1;
    printf("%d\n",ptr);
    printf("%d\n",*ptr);

}
