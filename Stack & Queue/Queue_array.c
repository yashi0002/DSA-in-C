#include<stdio.h>
#define MAX 5
int queue[MAX],front=0,rear=-1;
void enqueue(int x){
    if(rear<MAX-1){
        queue[++rear]=x;
    }else{
        printf("stack overflow");
    }
}
void dequeue(){
    if(front<=rear){
        printf("dequeue:%d\n",queue[front++]);
    }else{
        printf("stack underflow");
    }
}
void display(){
    for(int i=front; i<=rear; i++){
        printf("%d ",queue[i]);
    } printf("\n");
}
int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    dequeue();
    enqueue(40);
    display();
    return 0;
}
