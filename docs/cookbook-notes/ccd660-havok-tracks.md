# 0xccd660 Objccd660::Objccd660

<!-- tags: wall/register-schedule -->

- Function: 0xccd660 Objccd660::Objccd660
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 736/736 (aligned_matching_bytes)
- Attempts: 6

## What differed

Without a default null link the constructor reached 719/736. The full match initialized a link immediately overwritten by insertion.

## Spellings tried that did not help

Tried a shared cleanup type, distinct table types, separate sentinels, and leaving the pool link for insertion to set.

## Spelling that fixed it

Unsolved. Set aside until the initial write has a demonstrated use independent of the list insertion.
