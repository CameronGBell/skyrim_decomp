# 0xd6a6a0 Objd6a6a0::Functiond6a6a0

<!-- tags: wall/register-schedule -->

- Function: 0xd6a6a0 Objd6a6a0::Functiond6a6a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 581/656 (aligned_matching_bytes)
- Attempts: 4

## What differed

With standard swaps the size agrees. The comparison object and the offset for the insertion step use opposite registers.

## Spellings tried that did not help

Used a comparison object with an owned field array, direct signed comparisons and standard swaps. Also tried a stack of pairs.

## Spelling that fixed it

Unsolved. Direct comparisons changed argument evaluation elsewhere. Pairing the bounds grew the stack without changing the order of those temporaries.
