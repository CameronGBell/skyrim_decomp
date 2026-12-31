# 0xcd1570 Objcd1570::Functioncd1570

<!-- tags: wall/register-schedule -->

- Function: 0xcd1570 Objcd1570::Functioncd1570
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 632/725 (aligned_matching_bytes)
- Attempts: 4

## What differed

One byte short. The scan flag took a different register and the message constructor stored its scene pointer once.

## Spellings tried that did not help

Tried BSTScatterTable iteration, a message helper, pointer and reference parameters, and two return types.

## Spelling that fixed it

Unsolved. The shared NiPointer copy constructor initializes the field before taking its reference and has no second write.
