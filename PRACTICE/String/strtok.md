# Understanding and Implementing strtok() in C

> Learn how to implement your own strtok() function from scratch. The goal is not to memorize the code, but to understand the logic so deeply that you can recreate it during an interview.

## 1. First, understand what strtok() does

Suppose you have this string:

```c
char str[] = "I love C programming";
```

You want to split it using a space (' ') as the delimiter.

The output should be:

```text
I
love
C
programming
```

This is called **tokenization**.

A token is simply a piece of a string separated by a delimiter.

## 2. Understand the most important trick

Here is the secret behind strtok():

**It doesn't create a new string every time. It modifies the original string.**

### Original string

```text
I love C programming\0
```

Spaces are delimiters.

### After finding the first token

```text
I\0love C programming\0
```

The first space is replaced with '\0'.

### Why?

Because in C, a string ends at '\0'.

So when we replace the space after I with '\0', we have created a separate string:

```c
"I"
```

The remaining string is still available in memory.

That's the entire magic!

## 3. Understand the 4 steps

Imagine you are writing your own strtok().

You need only four operations:

1. Find where to start.
2. Skip delimiters.
3. Find the end of the token.
4. Replace the delimiter with '\0' and return the token.

Let's understand each one.

### Step 1: Where should we start?

The real strtok() works like this:

```c
strtok(str, " ");
strtok(NULL, " ");
strtok(NULL, " ");
```

Why NULL?

- First call: We provide the original string.
- Second call: We tell strtok() to continue where it stopped.
- Third call: Continue again.

So we need a static pointer:

```c
static char *ptr;
```

**Remember this interview point:**

A static variable remembers its value even after the function finishes executing.

Therefore, we can remember where the next token starts.

### Step 2: Skip delimiters

Suppose the input is:

```c
"   Hello World"
```

There are three spaces at the beginning.

We don't want an empty token.

So skip all leading spaces:

```c
while (*ptr == ' ')
{
    ptr++;
}
```

But what if the delimiter is ',' or ':'?

We should support multiple delimiters.

For that, we need a helper function:

```c
int is_delimiter(char ch, const char *delim)
{
    while (*delim)
    {
        if (ch == *delim)
            return 1;

        delim++;
    }

    return 0;
}
```

This checks whether a character belongs to the delimiter string.

For example:

```c
is_delimiter(' ', " ,:");
```

Returns 1.

### Step 3: Find the end of the token

Suppose the string is:

```text
Hello World
```

We start at H.

Keep moving until we find:

- A delimiter, or
- The end of the string ('\0').

```c
while (*ptr && !is_delimiter(*ptr, delim))
{
    ptr++;
}
```

Now ptr points to the space after Hello.

### Step 4: Replace the delimiter with '\0'

This is the most important step.

```c
if (*ptr)
{
    *ptr = '\0';
    ptr++;
}
```

We replaced the space with '\0'.

Now "Hello" is a separate string.

And ptr points to the beginning of "World".

Return the token:

```c
return start;
```

## 4. Now combine everything: Your own strtok()

Read this code slowly. Every line should make sense now.

```c
#include <stdio.h>

int is_delimiter(char ch, const char *delim)
{
    while (*delim)
    {
        if (ch == *delim)
            return 1;

        delim++;
    }

    return 0;
}

char *my_strtok(char *str, const char *delim)
{
    static char *ptr;

    // Step 1: Decide where to start
    if (str != NULL)
        ptr = str;

    if (ptr == NULL)
        return NULL;

    // Step 2: Skip leading delimiters
    while (*ptr && is_delimiter(*ptr, delim))
        ptr++;

    // No more tokens
    if (*ptr == '\0')
        return NULL;

    // Remember beginning of token
    char *start = ptr;

    // Step 3: Find end of token
    while (*ptr && !is_delimiter(*ptr, delim))
        ptr++;

    // Step 4: Terminate token
    if (*ptr)
    {
        *ptr = '\0';
        ptr++;
    }

    return start;
}

int main()
{
    char str[] = "I love C programming";

    char *token = my_strtok(str, " ");

    while (token != NULL)
    {
        printf("%s\n", token);
        token = my_strtok(NULL, " ");
    }

    return 0;
}
```

### Output

```text
I
love
C
programming
```

## 5. Dry run: This is how you become interview-ready

Let's take:

```c
char str[] = "I love C";
```

And call:

```c
my_strtok(str, " ");
```

### First function call

- ptr points to I.
- Skip delimiters: Nothing to skip.
- Start = I.
- Move until space.
- Replace space with '\0'.

**Returns:** "I"

### Second function call

```c
my_strtok(NULL, " ");
```

- Static pointer remembers where to continue.
- Skip delimiters: Nothing to skip.
- Start = love.
- Move until next space.
- Replace space with '\0'.

**Returns:** "love"

### Third function call

```c
my_strtok(NULL, " ");
```

- Start = C.
- Move until '\0'.
- No delimiter to replace.

**Returns:** "C"

### Fourth function call

No characters left.

**Returns:** NULL

## 6. Remember this forever: The interview formula

Don't memorize 40 lines of code.

Remember these five things:

# S → S → F → C → R

Your strtok() memory formula:

1. **S – Save:** Save the starting position using a static pointer.
2. **S – Skip:** Skip leading delimiters.
3. **F – Find:** Find the end of the token.
4. **C – Cut:** Replace the delimiter with '\0'.
5. **R – Return:** Return the token.

If you remember these five steps, you can reconstruct the implementation.

## 7. Interview questions you must be able to answer

### Q1. Why do we use a static pointer?

Because we need to remember the remaining string between multiple function calls.

### Q2. Why do we pass NULL after the first call?

To tell the function to continue tokenizing from its previously saved position.

### Q3. Why do we replace the delimiter with '\0'?

To terminate the current token and make it a valid C string.

### Q4. Does strtok() modify the original string?

Yes. It replaces delimiters with null characters. Therefore, the input must be modifiable, not a string literal.

### Q5. What happens if there are multiple consecutive delimiters?

They are skipped. Empty tokens are not returned.

### Q6. Is strtok() thread-safe?

The standard strtok() uses internal static state, so concurrent calls can interfere with each other. strtok_r() is a reentrant alternative on systems that provide it.

## 8. Test your understanding

Don't look at the code above. Try answering these questions yourself.

### Question 1

Why do we use static char *ptr?

- A) To allocate memory dynamically
- B) To remember the next position between calls
- C) To store the delimiter

### Question 2

What does *ptr = '\0' do?

- A) Deletes the entire string
- B) Creates a new memory block
- C) Terminates the current token

### Question 3

What does the second call pass as its first argument?

- A) The original string again
- B) NULL
- C) The previous token

### Question 4

What should happen with the input "  Hello   World"?

- A) Return empty tokens for spaces
- B) Return Hello and World
- C) Return the whole string

<details>
<summary><strong>Click here to see the answers</strong></summary>

1. B) To remember the next position between calls.
2. C) Terminates the current token.
3. B) NULL.
4. B) Return Hello and World.

</details>

## 9. Final challenge: Write it without looking!

My final challenge for you:

1. Close this explanation.
2. Open a blank C file.
3. Without looking at my implementation, write my_strtok() from memory using the five steps.
4. Test it with different delimiters.
5. Explain every line of your code aloud as if you are sitting in an interview.

If you can do that, you haven't just memorized strtok() — you've understood how it works.

## Important limitations

- This teaching implementation uses shared static state, so separate tokenization sequences cannot safely be interleaved.
- Always pass a writable character array, not a string literal.
- Like standard strtok(), consecutive delimiters are skipped, so empty tokens are not returned.
- This simplified implementation assumes a valid, non-empty delimiter string.

---

**Remember:**

You don't need to memorize the entire code.

Just remember:

**SAVE → SKIP → FIND → CUT → RETURN**

Understand the logic, practise writing it, and you'll be able to recreate it in your C interview!
