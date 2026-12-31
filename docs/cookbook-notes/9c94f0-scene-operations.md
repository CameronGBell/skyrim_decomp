# 0x9c94f0 Obj9c94f0::Function9c94f0

<!-- tags: abi/exception -->

- Function: 0x9c94f0 Obj9c94f0::Function9c94f0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 536/536 (aligned_matching_bytes)
- Attempts: 9

## What differed

The shared iterator restored the function size. A nested pair still changed the iteration address and exception coverage.

## Spellings tried that did not help

Compared raw pointers and shared array iterators, distinct types for the saved words, a nested pair and several loop exit conditions.

## Spelling that fixed it

Use the existing const array iterator. Break immediately when the writer fails and serialize the two scalar fields directly.
