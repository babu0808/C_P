#include <stdio.h>
static int input = 123;

int sum_of_dig(int x)
{ if (x == 0)
        return 0;
    printf("%d \n",x);
    return (x % 10) + sum_of_dig(x / 10);
}
int main()
{
    printf("%d ",sum_of_dig(input));
}




/*

how it works

sum_of_dig(123)
= 3 + sum_of_dig(12)
= 3 + (2 + sum_of_dig(1))
= 3 + (2 + (1 + sum_of_dig(0)))
= 3 + 2 + 1 + 0
= 6


Step-by-Step Stack Formation
🔹 Call 1: sum_of_dig(123)

Stack:

|----------------------|
| x = 123              |
| return address ->main|
|----------------------|


Since x != 0, it evaluates:

return (3) + sum_of_dig(12);


Now it must call sum_of_dig(12)
So a new stack frame is pushed.

🔹 Call 2: sum_of_dig(12)

Stack becomes:

|----------------------|
| x = 12               |
| return addr -> call1 |
|----------------------|
| x = 123              |
| return addr -> main  |
|----------------------|


Now evaluates:

return (2) + sum_of_dig(1);


Push another frame.

🔹 Call 3: sum_of_dig(1)
|----------------------|
| x = 1                |
| return addr -> call2 |
|----------------------|
| x = 12               |
| return addr -> call1 |
|----------------------|
| x = 123              |
| return addr -> main  |
|----------------------|


Evaluates:

return (1) + sum_of_dig(0);


Push again.

🔹 Call 4: sum_of_dig(0)
|----------------------|
| x = 0                |
| return addr -> call3 |
|----------------------|
| x = 1                |
| return addr -> call2 |
|----------------------|
| x = 12               |
| return addr -> call1 |
|----------------------|
| x = 123              |
| return addr -> main  |
|----------------------|


Now base case:

return 0;


Now stack starts unwinding.

3️⃣ Stack Unwinding (Returning Phase)
Call 4 returns 0 → removed from stack

Now we go back to Call 3:

return 1 + 0 = 1


Call 3 frame is popped.

Call 2 resumes:
return 2 + 1 = 3


Call 2 frame is popped.

Call 1 resumes:
return 3 + 3 = 6


Call 1 frame is popped.

Now main receives 6.

Stack becomes empty again.

4️⃣ Important Observations
🔹 1. Each recursive call has its own x

Even though the variable name is same, each stack frame has:

x = 123
x = 12
x = 1
x = 0


They are independent copies.

🔹 2. Why Static Variable Is Different

If you use:

static int ret;


That variable:

Is NOT stored in stack

Is stored in data segment

Shared across all recursive calls

Only one copy exists

That is why your earlier version behaved incorrectly.

5️⃣ Memory Layout During Execution

Typical process memory:

|--------------------|
| Stack              |  <-- recursion grows here
|--------------------|
| Heap               |
|--------------------|
| BSS (static=0)     |
|--------------------|
| Data (static init) |
|--------------------|
| Text (code)        |
|--------------------|


Recursive calls affect only the stack section.

6️⃣ What If Recursion Is Too Deep?

Each call consumes stack memory.

If recursion depth is too large:

→ Stack overflow
→ Program crashes

Example:

sum_of_dig(999999999...)  // very large recursion depth

7️⃣ Time & Space Complexity

For n digits:

Time complexity: O(n)

Space complexity: O(n) (due to stack frames)

Iterative version would be:

Time: O(n)

Space: O(1)

8️⃣ Visual Summary

Call phase:

123 → 12 → 1 → 0


Return phase:

0 → 1 → 3 → 6


Recursion always works like:

Go deep first
Then compute while returning
*/