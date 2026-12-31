# 0x3eb8f0 RaceSpeedArray::Append

<!-- tags: wall/register-schedule -->

- Function: 0x3eb8f0 RaceSpeedArray::Append
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 155/155 (aligned_matching_bytes)
- Attempts: 2

## What differed

The reserve call and failure path agreed. The successful insertion computed the destination address differently for the movement type and the nested speed data.

## Spellings tried that did not help

Indexing the array separately for each assignment matched 136 of 155 bytes.

## Spelling that fixed it

Bind a reference to the new element once after checking the returned index. Assign the movement type and the nested speed data through that reference. The existing speed record declaration from 0x3e6280 lets the compiler copy the fields without explicitly copying the outer record padding.
