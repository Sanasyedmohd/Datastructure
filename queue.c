#include<stdio.h>
#include<stdlib.h>
#define SIZE 5
int items[SIZE];
int front=-1;
int rear=-1;
int isFull(){
if ((front==0&&rear==SIZE-1)){
return 1;}
return 0;
}
void enqueue(int value){
if(isfull()){
printf("\nQueue Overflow!Cannot insert %d.\n",value);
}else{
if(front==-1){
front=0;
}
rear=(rear+1)%SIZE;
items[rear]=value;
printf("\nInserted->%d\n",value);
}
}
int dequeue(){
int element;
if(isEmpty()){
printf("\nQueue Underflow! Nothing to delete.\n");
return-1;
}else{
element = items[front];
if(front==near){
front=-1;
rear=-1;
}else{
front=(front+1)%SIZE;
}
return element;
}
}
void display(){
int i;
if(isEmpty()){
printf("\nQueue is empty!\n");
}else{
printf("\nFront->%d",front);
printf("\nItems->");
for(i=front;i != rear;i=(i+1)%SIZE){
printf("%d",items[i]);
}
printf("%d",items[i]);
printf("\nRear->%d\n",rear);
}
}
int main(){
int choice,value;
while(1)
{
printf("\n***CIRCULAR QUEUE MENU***\n");
printf("1.Enqueue(Insert)\n");
printf("2.Dequeue(Delete)\n");
printf("3.Display\n");
printf("4.Exit\n");
printf("Enter your choice:");
scanf("%d",&choice);
switch(choice){
case1:
printf("Enter the value to insert:");
scanf("%d",&value);
enqueue(value);
break;
case2:
value = dequeue();
if(value!=-1){
printf("\nDeleted element->%d\n",value);
}
break;
case3:
display();
break;
case4:
printf("\nExisting program...\n");
exit(0);
default:
printf("\nInvalid choice!Please select a valid option.\n");
}
}
return 0;
}
