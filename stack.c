#include <stdio.h>
#include <stdlib.h>

struct Node {
int data;
struct Node* next;
};

void push(struct Node** top, int value) 
{
struct Node* newNode = malloc(sizeof(struct Node));
newNode->data = value;
newNode->next = *top; 
*top = newNode;      
printf("Pushed %d\n", value);
}

// POP: Remove from the top (head)
int pop(struct Node** top) {
    if (*top == NULL) return -1; // Stack empty

struct Node* temp = *top;
int poppedValue = temp->data;
*top = (*top)->next;
free(temp);         
return poppedValue;
}

void printStack(struct Node* top)
 {
printf("Stack (Top to Bottom): ");
while (top != NULL) {
printf("%d -> ", top->data);
top = top->next;
}
    printf("NULL\n");
}

int main()
{
struct Node* stack = NULL; // Initial empty stack
push(&stack, 10);
push(&stack, 20);
push(&stack, 30);

 printStack(stack);
printf("Popped: %d\n", pop(&stack));
printStack(stack);

    return 0;
}
