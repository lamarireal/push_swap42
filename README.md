*This project has been created as part of the 42 curriculum by arpysmak.*

## Description

Push_swap is a project that involves sorting data on a stack with a limited set of instructions, using the lowest possible number of actions. The goal is to implement an efficient sorting algorithm that can handle various input sizes, particularly focusing on optimizing the number of operations for larger datasets.

The project consists of two programs:
- `push_swap`: Takes a list of integers as arguments and outputs a series of operations to sort the stack.
- `checker`: Takes the same arguments and reads operations from standard input to verify if the sorting is correct.

This project helps understand sorting algorithms, stack operations, and optimization techniques.

## Instructions

### Compilation

To compile the project, run the following command in the root directory:

```bash
make
```

This will generate the `push_swap` and `checker` executables.

### Execution

#### push_swap

Run the program with a list of integers:

```bash
./push_swap 3 2 5 1 4
```

The program will output a series of operations (e.g., sa, pb, ra) to sort the stack.

#### checker

To verify the sorting:

```bash
./push_swap 3 2 5 1 4 | ./checker 3 2 5 1 4
```

If the output is "OK", the sorting is correct; otherwise, "KO".

### Testing

You can use the provided checker_linux for testing:

```bash
./push_swap 3 2 5 1 4 | ./checker_linux 3 2 5 1 4
```

## Resources

### Classic References
- [Sorting Algorithms](https://en.wikipedia.org/wiki/Sorting_algorithm) - Wikipedia overview of various sorting techniques.
- [Stack Data Structure](https://en.wikipedia.org/wiki/Stack_(abstract_data_type)) - Explanation of stack operations.
- [42 School Push_swap Subject] - The official project description and requirements.
- [Radix sorting](https://en.wikipedia.org/wiki/Radix_sort) - Algorithm for sorting a numbers.

## Usage Examples

### Small Input
```bash
$ ./push_swap 2 1 3
sa
```

### Larger Input
```bash
$ ./push_swap 5 4 3 2 1
pb
pb
pb
pb
sa
pa
pa
pa
pa
```

### Verification
```bash
$ ./push_swap 2 1 3 | ./checker 2 1 3
OK
```