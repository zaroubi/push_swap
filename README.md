# push_swap

A 42 sorting project that organizes integers in a stack using a restricted set of stack operations.

## Build

```bash
make
```

## Usage

Pass integers as separate arguments:

```bash
./push_swap 4 67 3 87 23
```

You can also pass one quoted argument:

```bash
./push_swap "4 67 3 87 23"
```

The program prints the operations needed to sort stack A. Invalid values and duplicates are rejected.

## Available operations

- `sa`, `sb`, `ss`: swap the first elements
- `pa`, `pb`: push between stacks
- `ra`, `rb`, `rr`: rotate stacks upward
- `rra`, `rrb`, `rrr`: rotate stacks downward
