#include<stdio.h>
int main(){
int myarray[]={1,3,3,2,5,7,9,6,76,56};
int length=10;
int temp =0;
for(int i=0;i<length/2;i++){
  temp = myarray[i];
  myarray[i]=myarray[length-i-1];
  myarray[length-i-1]=temp;
}
for(int i=0;i<length;i++){
    printf("mrarray[%d]=%d\n",i,myarray[i]);
}
return 0;
}