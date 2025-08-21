#include <stdio.h>

int main(){
    int arr[]={1,12,34,45,60,650,06,74,67,34};
    int max;
    max=arr[0];
    for(int i=1;i<10;i++){
        printf("checking Number = %d\n",arr[i]);
        if(arr[i]>max){
            max=arr[i];
            printf("New Maximum is found :%d\n",max);
        }
    }
    printf("Maximum Number is :%d",max);
    return 0;
}