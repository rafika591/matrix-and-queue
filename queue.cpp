#include<stdio.h>
#include<stdlib.h>
int *queue,max,choice,data,front=-1,rear=-1;
void enqueue();
void dequeue();
void display();
int main(){
	printf("Enter Queue size:");
	scanf("%d",&max);
	queue=(int *)malloc(max*sizeof(int));
	do{
		printf("\n1.enqueue \n2.dequeue \n3.display \n4.exit\n");
		printf("Enter choice:");
		scanf("%d",&choice);
		switch(choice)
		{
		    case 1:
		    {
		        enqueue();
		        break;
	     	}
		    case 2:
			    { 
				dequeue();
			    break;
			}
			case 3:
				{
				display();
				break;
				}
			case 4:
				{
				exit(0);
				}
			default:
				{
					printf("Enter a valid choice");
				}
		}
			
	}
	while(1);
}
void enqueue()
{
	if(rear==max-1){
		printf("Overflow");
	}
	else{
		printf("Enter the data");
		scanf("%d",&data);
		rear=rear+1;
		front=0;
		queue[rear]=data;
	}
}
void dequeue()
{
	if(front==-1 && rear==-1 && front>rear){
		printf("Underflow");
	}
	else
	{
	  	printf("%d deleted\n",queue[front]);
		front=front+1;
		for(int i=front ; i<=rear;i++)
		printf("%d\t",queue[i]);
	}
}
void display(){
	if(front==-1 && rear==-1 && front>rear){
		printf("Underflow");
	}
	else{
	    int i;
		for(i=front;i<=rear;i++){
			printf("%d\t",queue[i]);
		}
	}
}
