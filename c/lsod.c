#include<stdio.h>
int main(){
    int arr[5]={1,3,4,6,7};
    int key;
    printf("enter number to sort:");
    scanf("%d",&key);
    for(int i=0; i<5; i++){
        if(arr[i]==key){
            printf("number found at index:%d",i);
            break;
        }
    }
    return 0;
}