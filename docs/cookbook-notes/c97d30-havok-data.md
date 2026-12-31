# 0xc97d30 Objc97d30::Functionc97d30

<!-- tags: wall/register-schedule -->

- Function: 0xc97d30 Objc97d30::Functionc97d30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 870/919 (aligned_matching_bytes)
- Attempts: 14

## What differed

The best reached 870 of 919 bytes. Indexed transforms matched the size but changed the base pointer and saved registers.

## Spellings tried that did not help

Tried a shared pair query, chained padding, cached vertices, separate duplicate tests and reverse transforms with counters or pointers.

## Spelling that fixed it

Unsolved. Transforming from a snapshot moves axes out of the loop. A pointer walk keeps the local array as the base but adds another counter.
