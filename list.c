#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node *next;
} Node;

Node *add(Node *head, int value);
void print(Node *head);
void cleanup(Node *head);

int main(int argc, char *argv[])
{
    Node *head = NULL;

    head = add(head, 10);
    head = add(head, 20);
    head = add(head, 30);
    print(head);

    return 0;
};

Node *add(Node *head, int value)
{
    Node *node = malloc(sizeof(Node));
    if (node == NULL)
    {
        fprintf(stderr, "out of memory\n");
        exit(1);
    }

    node->value = value;
    node->next = head;

    return node;
}

void print(Node *head)
{
    Node *current = head;

    while (current != NULL)
    {
        printf("%d\n", current->value);
        current = current->next;
    }
}

void cleanup(Node *head)
{
    Node *current = head;

    while (current != NULL)
    {
        Node *next = current->next;
        free(current);
        current = next;
    }
}