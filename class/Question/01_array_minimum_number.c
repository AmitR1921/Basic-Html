#include <stdio.h>

int main(){
    int array[]={2,3,4,0,7,6,8,1};
    int min;
    min = array[0];
    for(int i=1;i<8;i++){
        printf("checking array[%d]=%d\n",i,array[i]);
        if(array[i]<min){
            min = array[i];
            printf("New Min found :%d\n",min);
        }
    }
    printf("Minimum number is :%d",min);
    return 0;
}