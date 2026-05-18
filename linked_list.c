#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void enqueue(int value)
{
    struct Node *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->next = NULL;

    if(front == NULL)
    {
        front = rear = newNode;
        rear->next = front;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
        rear->next = front;
    }

    printf("%d inserted\n", value);
}

void dequeue()
{
    if(front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }

    if(front == rear)
    {
        printf("%d deleted\n", front->data);

        free(front);

        front = rear = NULL;
    }
    else
    {
        struct Node *temp = front;

        printf("%d deleted\n", temp->data);

        front = front->next;
        rear->next = front;

        free(temp);
    }
}

void display()
{
    if(front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }

    struct Node *temp = front;

    printf("Queue Elements: ");

    do
    {
        printf("%d ", temp->data);
        temp = temp->next;

    } while(temp != front);

    printf("\n");
}

int main()
{
    int choice, value;

    while(1)
    {
        printf("\n1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);

                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}
