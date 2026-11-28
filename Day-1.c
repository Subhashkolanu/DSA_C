#include<stdio.h>
void main(){
    int a[]={1,2,3,4,5,6,7,8,9,10};
    int size = 9;
    /*int size;
    printf("Enter size of array : ");
    scanf("%d",&size);
    int a[size];
    printf("Enter elements in array : ");
    //Elements input
    for(int i = 0; i<size;i++){
        scanf("%d",&a[i]);
    }
    //Elements output
    printf("Array : ");
    for(int i=0;i<size;i++){
        printf("%d ",a[i]);
    }*/
    //Array insertion
    int NewPosition,NewElement;
    printf("Enter index to insert element : ");
    scanf("%d",&NewPosition);
    printf("Enter element to be inserted : ");
    scanf("%d",&NewElement);
    for (int i = size;i>2;i--){
        a[i] = a[i-1];
    }
    a[NewPosition]=NewElement;
    size++;
    printf("Array : ");
    for(int i=0;i<size;i++){
        printf("%d ",a[i]);
}
}