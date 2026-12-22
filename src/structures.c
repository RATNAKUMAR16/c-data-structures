#include "structures.h"
void stack_init(Stack *s) { if (s) s->size = 0; }
int stack_push(Stack *s, int value) { if (!s || s->size >= DS_CAPACITY) return 0; s->data[s->size++] = value; return 1; }
int stack_pop(Stack *s, int *value) { if (!s || !value || s->size <= 0) return 0; *value = s->data[--s->size]; return 1; }
void queue_init(Queue *q) { if (q) { q->head = 0; q->size = 0; } }
int queue_enqueue(Queue *q, int value) { if (!q || q->size >= DS_CAPACITY) return 0; q->data[(q->head + q->size) % DS_CAPACITY] = value; ++q->size; return 1; }
int queue_dequeue(Queue *q, int *value) { if (!q || !value || q->size <= 0) return 0; *value = q->data[q->head]; q->head = (q->head + 1) % DS_CAPACITY; --q->size; return 1; }
