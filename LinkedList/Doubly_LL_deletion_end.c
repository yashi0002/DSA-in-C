#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *prev;
    struct node *next;
};
int main(void){
    struct node *head, *n2, *n3 ,*temp;
    head=malloc(sizeof(struct node));
    n2=malloc(sizeof(struct node));
    n3=malloc(sizeof(struct node));

    head->data=10;
    n2->data=20;
    n3->data=30;

    head->prev=NULL;
    head->next=n2;

    n2->prev=head;
    n2->next=n3;

    n3->prev=n2;
    n3->next=NULL;

    temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->prev->next=NULL;
    free(temp);
    
    temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL");
    return 0;
}
