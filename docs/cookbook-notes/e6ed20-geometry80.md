# 0xe6ed20 Obje6ed20::Functione6ed20

<!-- tags: wall/register-schedule -->

- Function: 0xe6ed20 Obje6ed20::Functione6ed20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 691/814 (aligned_matching_bytes)
- Attempts: 6

## What differed

Mesh allocation clears the set after the arrays and the foreign mesh release passes a narrower argument.

## Spellings tried that did not help

Used typed mesh arrays, a paged node pool, a shared lock, and explicit handling of cached, new and foreign nodes.

## Spelling that fixed it

Unsolved. The mesh constructor likely initializes all three containers through their own default constructors.
