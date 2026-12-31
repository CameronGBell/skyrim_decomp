# 0x4529b0 Function4529b0

<!-- tags: method/diagnostic -->

- Function: 0x4529b0 Function4529b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 0/10 (aligned_matching_bytes)
- Attempts: 1

## What differed

The package comparison takes an extra output reference. Passing a local variable for that result makes the wrapper reserve a frame and return after the call. The target uses the argument home area and finishes with a tail call.

## Spellings tried that did not help

A direct return of the comparison with an unsigned local for the discarded result produced a longer function. A separate compiler experiment taking the address of a by-value argument also kept a frame.

## Spelling that fixed it

none
