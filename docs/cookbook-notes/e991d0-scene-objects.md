# 0xe991d0 Obje991d0::Functione991d0

<!-- tags: wall/register-schedule -->

- Function: 0xe991d0 Obje991d0::Functione991d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 273/510 (aligned_matching_bytes)
- Attempts: 9

## What differed

At equal length the page and vertex registers differ. The second edge index stays in a register over the allocation call.

## Spellings tried that did not help

Tried the two shared page pools, single and repeated edge records, aggregate triangle and explicit vertex and link writes.

## Spelling that fixed it

Unsolved. Both page pools can grow. Saving the three vertices and the next index across allocation changes register pressure.
