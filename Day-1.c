#include<stdio.h>
void main(){
    int size;
    printf("Enter size of array : ");
    scanf("%d",&size);
    int a[size];
    printf("Enter elements in array : ");
    for(int i = 0; i<size;i++){
        scanf("%d",&a[i]);
    }
    printf("Array : ");
    for(int i=0;i<size;i++){
        printf("%d ",a[i]);
    }
}