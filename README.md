# push_swap

![42 School](https://img.shields.io/badge/42-project-000000?logo=42&logoColor=white)
![Language](https://img.shields.io/badge/language-C-blue)
![Norm](https://img.shields.io/badge/norminette-passing-brightgreen)
![Score](https://img.shields.io/badge/score-125%2F100-success)

Sort a stack of integers using a second stack and a restricted set of operations, in as few moves as possible.

<p align="center">
  <img src="assets/score.png" alt="push_swap 42 project score: 125/100" width="600">
</p>

## About

`push_swap` is a classic 42 School algorithmic project. Given a list of integers, the program must produce the shortest possible sequence of operations that sorts them using only two stacks (`a` and `b`) and a handful of primitive moves (`sa`, `sb`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).

The `checker` bonus reads that sequence of operations from standard input, replays it against the original stack, and reports whether the result is sorted.

## How it sorts

- **1–5 elements** — hand-optimized sequences (`small_sort`) that solve 2, 3, 4, and 5-element stacks in a minimal, precomputed number of moves.
- **6+ elements** — a chunk-based sort (`chunk_sort`): values are indexed by rank, pushed from `a` to `b` in fixed-size ranges, and rotated into position within `b` as they arrive. Once chunking is done, the stack is unwound back into `a`, either by direct rotation for small sets or through a cost-based retrieve (cheapest combined rotation cost across both stacks) for larger ones.

## Build

```sh
make          # builds push_swap
make bonus    # builds checker
make clean    # removes build/
make fclean   # removes build/ and the binaries
make re       # fclean + all
```

## Usage

```sh
./push_swap 3 2 1 0
./push_swap "4 67 3 87 23"
./push_swap $(seq 1 100 | shuf)
```

Verify the output with the checker:

```sh
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG     # prints OK or KO
```

## Resources

- 42 subject PDF — operations and benchmark thresholds.
- Kevin Luis, *Push_swap: the least you can do, but done at its best* — overview of common strategies.

### AI usage

AI was used to help review the parser for edge cases, catch norm violations early, and sketch the cost-based retrieve before splitting it into norm-compliant helpers. All code was read and understood before being kept.

---

*This project has been created as part of the 42 curriculum by dasamuel.*
