Aim:Develop a C program to demonstrate a self-referential structure.

#include <stdio.h>
struct node
{
    int data;
    struct node *next;
};
int main()
{
    struct node a, b, c;
    struct node *ptr;
    a.data = 10;
    b.data = 20;
    c.data = 30;
    a.next = &b;
    b.next = &c;
    c.next = NULL;
    ptr = &a;
    printf("26P61A06W3 Linked List: ");
    while(ptr != NULL)
    {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    return 0;
}

