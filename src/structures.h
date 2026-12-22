#ifndef STRUCTURES_H
#define STRUCTURES_H
#define DS_CAPACITY 8
typedef struct { int data[DS_CAPACITY]; int size; } Stack;
typedef struct { int data[DS_CAPACITY]; int head; int size; } Queue;
void stack_init(Stack *s);
int stack_push(Stack *s, int value);
int stack_pop(Stack *s, int *value);
void queue_init(Queue *q);
int queue_enqueue(Queue *q, int value);
int queue_dequeue(Queue *q, int *value);
#endif
