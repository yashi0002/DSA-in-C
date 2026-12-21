#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *prev;
    struct node *next;
};
int main(void){
    struct node *n1, *n2, *n3 ,*temp, *newnode;
    n1=malloc(sizeof(struct node));
    n2=malloc(sizeof(struct node));
    n3=malloc(sizeof(struct node));
    newnode=malloc(sizeof(struct node));

    n1->data=10;
    n2->data=20;
    n3->data=30;
    newnode->data=5;

    n1->prev=NULL;
    n1->next=n2;

    n2->prev=n1;
    n2->next=n3;

    n3->prev=n2;
    n3->next=NULL;

    newnode->prev=NULL;
    newnode->next=n1;
    n1->prev=newnode;

    temp=newnode;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL");
    return 0;
}
