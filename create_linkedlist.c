#include<stdio.h>
#include<stdlib.h>
struct Node{
	int data;
	struct Node *next;
};
struct Node*head = NUll;
void insertAtBeginning (int value){
	Struct Node*newnode=(struct Node*)malloc(size of(struct Node));
	newNode->data = value;
	newNode->next = head;
	head = newNode;
}
void display(){
	struct Node*temp = head;
	while (temp!=NULL){
		printf("%d ->",temp->data);
		temp = temp -> next;
	}
	printf("NULL\n");
}
int main(){
	insertAtBeginning(10);
	insertAtBeginning(20);
	insertAtBeginning(30);
	display();
	return 0;
}
