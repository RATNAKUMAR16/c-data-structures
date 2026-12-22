#include "../src/structures.h"
#include <assert.h>
int main(void) {
    Stack s; stack_init(&s); int value;
    assert(!stack_pop(&s, &value)); assert(stack_push(&s, 2)); assert(stack_push(&s, 3));
    assert(stack_pop(&s, &value) && value == 3);
    Queue q; queue_init(&q); assert(queue_enqueue(&q, 7)); assert(queue_enqueue(&q, 8));
    assert(queue_dequeue(&q, &value) && value == 7); assert(queue_dequeue(&q, &value) && value == 8);
    return 0;
}
