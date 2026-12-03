#include <bits/stdc++.h>
using namespace std;

class ArrayStack {
public:
  int topI = -1;
  int st[10];

  ArrayStack() {}

  void push(int x) {
    if (topI == 9) {
      cout << "Stack Overflow\n";
      return;
    }

    topI++;
    st[topI] = x;
  }

  int pop() {
    if (topI == -1)
      return -1;

    return st[topI--];
  }

  int top() {
    if (topI == -1)
      return -1;

    return st[topI];
  }

  bool isEmpty() {
    if (topI == -1)
      return true;

    return false;
  }
};

int main() {
  ArrayStack st;

  st.push(10);
  st.push(20);
  st.push(30);

  cout << "Top element: " << st.top() << "\n";

  cout << "Popped element: " << st.pop() << "\n";

  cout << "Top element: " << st.top() << "\n";

  cout << "Is Empty: " << st.isEmpty() << "\n";

  return 0;
}

/*
NOTES: ARRAY IMPLEMENTATION OF STACK

1. Array-based stack uses an array to store elements.

2. The size of the array must be decided beforehand.
   Example: int st[10];
   It can store a maximum of 10 elements.

3. Array indexing starts from 0.
   For size 10, valid indexes are 0 to 9.

4. topI is used to track the index of the top element.

5. Initially:
   topI = -1
   It means the stack is empty.

6. PUSH OPERATION:
   - Increment topI.
   - Insert the element at st[topI].
   - Before insertion, check whether the stack is full.

7. POP OPERATION:
   - Return the top element.
   - Decrement topI.
   - If topI == -1, the stack is empty.

8. TOP OPERATION:
   - Returns the top element without removing it.
   - If the stack is empty, return -1.

9. isEmpty():
   - Returns true if topI == -1.
   - Otherwise returns false.

10. STACK OVERFLOW:
    Occurs when we try to insert an element into a full stack.

11. STACK UNDERFLOW:
    Occurs when we try to remove an element from an empty stack.

12. TIME COMPLEXITY:
    push()    -> O(1)
    pop()     -> O(1)
    top()     -> O(1)
    isEmpty() -> O(1)

13. SPACE COMPLEXITY:
    O(N), where N is the predefined array size.

14. LIMITATIONS:
    - Fixed size: Capacity must be decided beforehand.
    - Cannot dynamically grow beyond the allocated array size.
    - Memory may be wasted if the allocated array is not fully used.

15. ADVANTAGES:
    - Simple implementation.
    - Fast operations.
    - Contiguous memory allocation.
    - No extra memory required for pointers.
*/