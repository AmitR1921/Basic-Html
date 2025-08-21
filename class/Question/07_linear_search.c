#include <stdio.h>
int linearsearch(int arr[], int size,int element){
    for(int i=0;i<size;i++){
        if(arr[i]==element){
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[]={1,23,45,78,457,245,23,536,78};
    int size=sizeof(arr)/sizeof(int);
    int element ;
    printf("Enter element :");
    scanf("%d",&element);
    int searchindex = linearsearch(arr,size,element);
    printf("The element %d was found at Index %d \n",element,searchindex);
    return 0;
}