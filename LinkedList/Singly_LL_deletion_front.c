#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *next;
};
void main()
{
    struct node *n1,*n2,*n3,*head;
    n1=malloc(sizeof(struct node));
    n2=malloc(sizeof(struct node));
    n3=malloc(sizeof(struct node));

    n1->data=1;
    n2->data=2;
    n3->data=3;

    n1->next=n2;
    n2->next=n3;
    n3->next=NULL;

    head=n1;
    struct node *temp=head;
    head=head->next;
    free(temp);

    temp=head;
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL");
}
