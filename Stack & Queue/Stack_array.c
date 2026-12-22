#include<stdio.h>
#define MAX 5
int stack[MAX];
int top=-1;
void push(int x){
    if(top==MAX-1){
        printf("stack Overflow\n");
    }else{
        stack[++top]=x;
    }
}
void pop(){
    if(top==-1){
        printf("stack Underflow\n");
    }else{
        printf("popped:%d",stack[top--]);
    }printf("\n");
}
void display(){
    for(int i=top; i>=0; i--){
        printf("%d ",stack[i]);
    }
    printf("\n");
}
int main(){
    push(45);
    push(32);
    push(67);
    pop();
    push(87);
    display();
    return 0;
}
