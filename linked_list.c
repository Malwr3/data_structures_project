#include <stdio.h>
#include <stdlib.h>
struct node{
int data;
struct Node* next;
void printList(struct Node* ptr)
{
while (ptr != NULL)
{
	printf("%d -> ", ptr->data);
	ptr = ptr->next; // Move to the next node
}
    printf("NULL\n");
}
int main() {
 // Creating  nodes in memory
struct Node* head = malloc(sizeof(struct Node));
struct Node* second = malloc(sizeof(struct Node));
struct Node* third = malloc(sizeof(struct Node));
// Link first node
head->data = 100;
head->next = second;
// Link second node
second->data = 200;
second->next = third;
// Link third node (End of list)
third->data = 300;
third->next = NULL;
// Call the print function
printList(head);
// Free memory 
free(head);
free(second);
free(third);
return 0;
}

