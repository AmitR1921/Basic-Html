#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6,7,8};
    int count=0;
    int a=5;
    for(int i=0;i<8;i++){
         if(arr[i]==a){
            count++;
         }
    }
    printf("%d",count);
    return 0;
}