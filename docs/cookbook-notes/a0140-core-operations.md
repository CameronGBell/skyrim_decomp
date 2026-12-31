# 0xa0140 objecta0140

<!-- tags: wall/inlining -->

- Function: 0xa0140 objecta0140
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: not measured
- Attempts: 3

## What differed

The compiler promotes the pointer initialization to static data, leaving only registration for teardown.

## Spellings tried that did not help

Compared direct descriptor initialization, assignment in the constructor and passing the descriptor by reference.

## Spelling that fixed it

Unsolved. The actual storage declaration may require dynamic initialization.
