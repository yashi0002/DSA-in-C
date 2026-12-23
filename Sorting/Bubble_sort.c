#include<stdio.h>
int main(){
    int arr[7]={4,3,6,2,7,9,1};
    for(int i=0;i<6;i++){
        for(int j=0;j<6-i;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    } 
    printf("sorted array:");
    for(int i=0;i<=6;i++){
        printf("%d ",arr[i]);
    }return 0;
}