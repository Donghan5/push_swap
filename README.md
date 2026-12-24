# push_swap

Sorts a list of integers using two stacks and a restricted set of operations, and prints the operations it used. 42 project, written in C.

Score: **86/100**

## Build and run

```bash
make
./push_swap 3 1 2
./push_swap "3 1 2"
```

Both forms are accepted. The program prints one operation per line, and nothing if the input is already sorted.

| Operation | Effect |
|---|---|
| `sa` | Swap the first two elements of stack A |
| `pa`, `pb` | Push the top element to A or to B |
| `ra` | Rotate A upwards: the first element becomes the last |
| `rra` | Rotate A downwards: the last element becomes the first |

## Algorithm

- **Up to 5 elements:** hand-written cases for each size.
- **More than 5 elements:** values are replaced by their rank, then sorted with a binary LSD radix sort. For each bit, elements with a 0 are pushed to B, the others are rotated in A, and B is pushed back.

Radix sort takes the same number of operations for every unsorted input of a given size:

| Elements | Operations |
|---|---|
| 3 | at most 2 |
| 5 | at most 10 |
| 100 | 1084 |
| 500 | 6784 |

The counts for 3 and 5 cover every permutation. The others were measured on random inputs, and every result was checked by replaying the operations.

## Limitations

- Negative numbers and an explicit `+` sign are rejected as invalid input.
- Error messages are written to standard output, not standard error.
- There is no `checker` program (bonus part).

## Structure

| Path | Content |
|---|---|
| `srcs/` | Entry point, stack operations, small sorts and radix sort |
| `utils/` | Argument parsing, indexing and list helpers |
| `libft/` | Bundled copy of my C library |
