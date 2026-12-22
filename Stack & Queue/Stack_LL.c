#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *top=NULL;
void push(int x){
    struct node *newnode= malloc(sizeof(struct node));
    newnode->data=x;
    newnode->next=top;
    top=newnode;
}
void pop(){
    if(top==NULL){
        printf("stack Underflow\n");
    }else{
        struct node *temp=top;
        printf("popped:%d",temp->data);
        top=top->next;
        free(temp);
    }printf("\n");
}
void display(){
    struct node *temp=top;
    while(temp!=NULL){
        printf("%d ",temp->data);
        temp=temp->next;
    }
}
int main(){
    push(1);
    push(2);
    push(3);
    push(4);
    pop();
    display();
    return 0;
}
