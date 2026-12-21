#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *prev;
    struct node *next;
};
int main(void){
    int pos;
    struct node *head, *n2, *n3 ,*n4, *temp;
    head=malloc(sizeof(struct node));
    n2=malloc(sizeof(struct node));
    n3=malloc(sizeof(struct node));
    n4=malloc(sizeof(struct node));

    head->data=10;
    n2->data=20;
    n3->data=30;
    n4->data=40;

    head->prev=NULL;
    head->next=n2;

    n2->prev=head;
    n2->next=n3;

    n3->prev=n2;
    n3->next=n4;

    n4->prev=n3;
    n4->next=NULL;

    printf("postion of node to be deleted:");
    scanf("%d",&pos);
    temp=head;
    if(pos==1){
      head=head->next;
      head->prev=NULL;
      free(temp);
    }else{
        for(int i=1;i<pos;i++){
            temp=temp->next;
        }
        temp->prev->next=temp->next;
        if(temp->next!=NULL){
            temp->next->prev=temp->prev;
        }
    }free(temp);

    temp=head;
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL");
    return 0;
}
