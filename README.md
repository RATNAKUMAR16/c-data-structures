# C Data Structures

An educational C17 implementation of a bounded integer stack and circular queue.

## Objective
Practice arrays, indexes, capacity checks, and basic data-structure APIs.

## Technologies Used
C17 standard library.

## Requirements
GCC or Clang.

## Working Principle
Operations return success/failure for overflow and underflow instead of accessing invalid memory.

## Implementation
`src/structures.c` provides stack push/pop and queue enqueue/dequeue; tests exercise ordering and bounds.

## Execution Instructions
`gcc -std=c17 -Wall -Wextra -Werror -DTESTING src/structures.c tests/test_structures.c -o test && ./test`.

## Circuit Diagram
Not applicable: software data structures.

## Results and Output
Assertions validate example values; no performance benchmark is claimed.

## Applications
Algorithm practice and foundations for embedded queues.

## Future Improvements
Add linked-list operations and complexity benchmarks.
