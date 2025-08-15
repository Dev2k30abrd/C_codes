#include <stdio.h>
int main(){
    int arr[3][3]={
        {1,2,3},
        {4,5,6},
        {7,8,9}};
        int key;
        printf("enter number to linear sort:");
        scanf("%d",&key);
        for(int i=0; i<3; i++){
            for(int j=0; j<3; j++){
                if(arr[i][j]==key){
                    printf("number found at index %d %d",i,j);
                }
            }
        }

                
            
        return 0;
    }

