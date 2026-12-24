*This project has been created as part of the 42 curriculum by zel-mahj, nouel-am.*

# push_swap

## Description

`push_swap` sorts a list of unique integers using two stacks, `a` and `b`, and a limited set of operations. The program prints the operations that sort stack `a` in ascending order, with the smallest number on top. The goal is to use as few operations as possible and to understand algorithmic complexity in practice.

The program contains four strategies: simple, medium, complex and adaptive.

| Operation | Effect |
|---|---|
| `sa`, `sb`, `ss` | Swap the top two elements of `a`, `b`, or both |
| `pa`, `pb` | Push the top element of one stack onto `a` or `b` |
| `ra`, `rb`, `rr` | Rotate up: the first element becomes the last |
| `rra`, `rrb`, `rrr` | Rotate down: the last element becomes the first |

## Instructions

### Compilation

```bash
make        # build push_swap
make clean  # remove object files
make fclean # remove object files and the program
make re     # rebuild everything
```

### Usage

```bash
./push_swap [--bench] [--simple | --medium | --complex | --adaptive] numbers...
```

Flags come before the numbers, and `--bench` comes before the strategy flag. Without a strategy flag, the adaptive strategy is used. Numbers can be separate arguments or quoted and separated by spaces.

```bash
./push_swap 2 1 3 6 5 8
./push_swap --complex "4 67 3 87 23"
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
```

`Error` is printed on standard error for non-integers, values outside the `int` range, duplicates, invalid flags, or malloc fails.

### Benchmark mode

`--bench` prints the disorder, the strategy and its complexity, the total number of operations and the count of each operation. It writes to standard error, so the operation list stays clean.

```bash
ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
./push_swap --bench $ARG 2> bench.txt | ./checker_linux $ARG
cat bench.txt
```

## Algorithms

### Disorder

Before any move, the program counts the pairs where a bigger number comes before a smaller one, then divides by the total number of pairs. The result is 0 for a sorted stack and 1 for a reversed one.

Sorted input produces no operations.

### Simple: minimum extraction, O(n²)

The smallest element of `a` is rotated to the top by the shortest direction and pushed to `b`. This repeats until `a` is empty, then everything is pushed back.

Each of the `n` extractions needs at most about `n / 2` rotations, so the total is O(n²). It is easy to follow and works well for small inputs.

**Why we chose it:** it is short, easy to verify and needs no extra preparation, which makes it a good baseline.

### Medium: chunk sort, O(n√n)

Each value is first replaced by its rank, from `0` to `n - 1`. The ranks are split into chunks of size `⌈√n⌉`. The chunks are pushed to `b` from smallest to largest. Then the largest element of `b` is repeatedly rotated to the top and pushed back to `a`.

- Pushing: about √n passes of at most `n` operations each, so O(n√n).
- Returning: the next largest element is always within about one chunk of the top, so each of the `n` elements costs O(√n).

**Why we chose it:** chunks of size √n keep similar values together in `b`, which limits the rotations needed in both phases.

### Complex: binary radix sort, O(n log n)

After ranking, the values are sorted bit by bit, starting with the lowest bit. For each bit, elements of `a` with a `0` are pushed to `b` and elements with a `1` are rotated. Then `b` is checked against the next bit: elements with a `1` are pushed back to `a`, and elements with a `0` stay in `b`. On the last bit, everything is pushed back.

There are `⌈log₂ n⌉` passes of at most `2n` operations each, so O(n log n).

**Why we chose it:** ranking turns any input into the values `0` to `n - 1`, so radix sort needs only `⌈log₂ n⌉` passes. Its operation count depends only on `n`, not on the initial order.

### Adaptive

| Disorder | Method | Operations |
|---|---|---|
| below 0.2 | Simple | O(n²) |
| from 0.2 to below 0.5 | Medium | O(n√n) |
| 0.5 and above | Complex | O(n log n) |

These thresholds are the regimes set by the subject. A method with a lower growth rate is used as the disorder increases.

The adaptive strategy also has fixed solutions for very small inputs:

- **2 numbers:** one `sa`.
- **3 numbers:** at most 2 operations.
- **5 numbers:** push the two smallest to `b`, sort the remaining three, then push back.

These shortcuts have a constant cost, so they stay within the complexity bound of each regime. Benchmark mode reports the class of the disorder regime.

The thresholds of 0.2 and 0.5 follow the regimes required by the subject. With low disorder, the simple method is acceptable within the O(n²) bound. With medium disorder, we use chunk sort, and with high disorder, radix sort, which grows the slowest. The disorder selects the method. The simple sort is cheap on nearly sorted input, because the next minimum is often close to the top, but its cost rises as the disorder increases.

### Space complexity

All strategies use O(n) memory: one array for each stack, plus a temporary array of ranks for the medium and complex strategies.

## Contributions

- **zel-mahj:**
  - Medium sort
  - Adaptive sort
  - Three and five sort
  - Benchmark mode
  - Parsing
  - Error handling
  - README
- **nouel-am:**
  - Simple sort
  - Complex sort
  - Stack operations
  - Ranking
  - Makefile
- **Both:**
  - Header file
  - Helper functions

**These are our main responsibilities. We wrote some of the helper functions together.**

## Resources

- [Sorting algorithm](https://en.wikipedia.org/wiki/Sorting_algorithm)
- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Inversions, the basis of the disorder metric](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics))

### Use of AI

We used an AI assistant for:

- building a pass/fail test checklist from the subject;
- estimating the operation counts of the medium strategy;
- helping me structure and write this README;

All the code was written by us, and we can explain it.
