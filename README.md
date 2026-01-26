_This project has been created as part of the 42 curriculum by khabouou._


## Description

push_swap project is about building a program that sort given numbers as arguments,
the sort needs to be with specific operations and under a specific number so it not just
sort with any methods it's a sorting with restrictions.
so we have set of random number in a stack_a and we have a stack_b to put number
temporary if you needs to stack_a and stack_b act like two buckets to use in sorting
Finally the numbers in stack_a should be sorted in it, and stack_b kept empty.
those are the allowed operations:

| Code | Instruction                         | Action                                                  |
|------|-------------------------------------|---------------------------------------------------------|
| sa   | swap a                              | swaps the 2 top elements of stack a                     |
| sb   | swap b                              | swaps the 2 top elements of stack b                     |
| ss   | swap a + swap b                     | both sa and sb                                          |
| pa   | push a                              | moves the top element of stack b to the top of stack a  |
| pb   | push b                              | moves the top element of stack a to the top of stack b  |
| ra   | rotate a                            | shifts all elements of stack a from bottom to top       |
| rb   | rotate b                            | shifts all elements of stack b from bottom to top       |
| rr   | rotate a + rotate b                 | both ra and rb                                          |
| rra  | reverse rotate a                    | shifts all elements of stack a from top to bottom       |
| rrb  | reverse rotate b                    | shifts all elements of stack b from top to bottom       |
| rrr  | reverse rotate a + reverse rotate b | both rra and rrb                                        |


## Istruction

- This project uses make to produce the executable.
- argument should be numbers serparted by spaces, passed as arguments.
- if there is an invalid argument Error should be displayed.
invalid arugments exmples:
- if there is a non-numeric values
- if there is an integer overflow.
- if there is a duplictes.
The expected output is the operations used to sort the stack_a each in a line.
- To compile the program:
run make
- To execute the program
run ./push_swap (arguments).


## Resources

- Manual
- Google / Youtube
- Articles
- Peers

## Implementation steps

# Parsing

First step is prepare the arguments.
Command line arguments are strings so we need to check if those arguments only contains numeric value.
also if there is an overflow or a duplicates. is so then it's an Error.
We convert those arguments to an integer value so that we can sort it properly.
I used in this project a linked list to put those value rather than array, cause linked list
is much easier to manipulate insert, delete, swap a node, those operation would be complicated with arrays.
Know we have the stack_a with all the value need to be sorted.

# Algorithem used

I decide to use an algo called the chunk algorithem.
how it works?
we give the smallest number in the list and index and so on, so we sort them number by index without actualy
touching the stack so when we traversing the list we know the numbers from the smallest the biggest one.
Know each number in a node as an index that describe it's position.
for a list has 100 number I devided it to 5 chunks.
A chunk contains number that has the index from 0 to 20 in the 100 number example so this is the first chunk
we need to push the first chunk to be but we don't look for the biggest number in the chunk
we actualy look for the number within the range of chunk size that are cost the less operation to be in top 
and them pushed to stack_b
we continue like this until we empty the stack_a fully
We push with chunks because we want the stack_b to partially sorted we can't sort it fully that
would expolde the operation so we just partially sorted in b that why we use this chunking method
know stack_b is partially sorted we need to start pushing to a but in the correct order 
so we start with the max index and with that partial sort it won't be very far from the top
so we check it's position to decided the cheapest operation to bring it to the top and we push it to stack_a
and so on with all values
My implementation of this program allow me to get score or 90 out of 100.
There is other thing to optimize the operation to get the full score. but I didn't have much time.

At the end we need to free all the memory allocated, the memory leak is being checked by the evaluators.
