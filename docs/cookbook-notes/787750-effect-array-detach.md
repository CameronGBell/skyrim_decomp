# 0x787750 Function787750

<!-- tags: method/diagnostic -->

- Function: 0x787750 Function787750
- Label: GUESS(low)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 544/935 aligned matching bytes
- Attempts: 9

## What differed

The pointer walk gives 949 bytes for a 935-byte function. The candidate tests the count before fetching storage and keeps a storage pointer through cleanup.

## Spellings tried that did not help

Walked three effect arrays under successive guards and cleared each one before locking the next. Reversing the iterator comparison gained nine matching bytes. Walking the elements with pointers gained four more. Sharing the detach and clear loop in a helper made the compiler outline it.

## Spelling that fixed it

none
