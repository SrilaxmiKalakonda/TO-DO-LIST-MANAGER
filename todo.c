#include<stdio.h>
#include<stdlib.h>
struct queue{
    char todo[40];
    int complete;
    struct queue *link;
}*front=NULL,*rear=NULL,*newnode,*temp;
int i,num;
char task[40];
typedef struct queue node;
void count();
void display();
void add(){
    newnode=(node *)malloc(sizeof(node));
    newnode->link=NULL;
    printf("Enter todo:");
    scanf("%s",&newnode->todo);
    newnode->complete=0;
    if(rear==NULL){
        rear=newnode;
        front=newnode;
    }   
    else{
        rear->link=newnode;
        rear=newnode;
    }
    printf("Task added successfully.\n");
}
void delete(){
    if(front==NULL){
        printf("List is empty.\n");
    }
    else{
        temp=front;
        front=front->link;
        temp->link=NULL;
        printf("\nDeleted todo is %s",temp->todo);
        free(temp);
    }
}
void display(){
    if(rear==NULL){
        printf("\nNO Todos.List is empty.");
    }
    else{
        temp=front;
        i=1;
        printf("\nTODOS:\n");
        while(temp!=NULL){
            printf("%d.%s-%d\n",i,temp->todo,temp->complete);
            temp=temp->link;
            i++;
        }
    }
}
void update(){
    display();
    count();
    int c,y;
    printf("\nEnter the number of todo to update:");
    scanf("%d",&c);
    if(c>0 && c<=num){
        temp=front;
        int x=1;
        while(x<c){
            temp=temp->link;
            x++;
        }
        printf("\nDO you want to update \n1.Todo\n2.Completion field");
        scanf("%d",&y);
        switch(y){
            case 1:
            printf("\nEnter Todo to update:");
            scanf("%s",&temp->todo);
            break;
            case 2:
            printf("\nEnter Status of work:");
            scanf("%d",&temp->complete);
            break;
            default:
            printf("\nNo such case");
        }
    }
    else
    printf("Your choice is incorrect.\n");

}
void count(){
    temp=front;
    num=0;
    while(temp!=NULL){
        num++;
        temp=temp->link;
    }
}
int main(){
    int ch;
    printf("Welcome to TO-DO LIST MANAGER");
    printf("\n1.Add Todo\n2.Delete Todo\n3.Display Todos\n4.Update Todo\n5.Number of Todos\n6.Exit");
    while(1){
    printf("\nEnter your choice:");
    scanf("%d",&ch);
    switch(ch){
        case 1:
        add();
        break;
        case 2:
        delete();
        break;
        case 3:
        display();
        break;
        case 4:
        update();
        break;
        case 5:
        count();
        printf("\nTotal Nodes are %d",num);
        break;
        case 6:
        exit(0);
        break;
        default:
        printf("No such case.");
        break;

    }
    }
}