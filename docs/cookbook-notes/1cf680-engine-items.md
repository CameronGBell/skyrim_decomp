# 0x1cf680 Obj1cf680::Function1cf680

<!-- tags: abi/exception -->

- Function: 0x1cf680 Obj1cf680::Function1cf680
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 741/741 (aligned_matching_bytes)
- Attempts: 5

## What differed

The forwarding constructor changed exception boundaries. After fixing it, only the bucket index temporary differed.

## Spellings tried that did not help

Tried a forwarding constructor, separate writes for the file index and a cached map pointer across lookup and insertion.

## Spelling that fixed it

Allocate TESFile directly, pack the cached index in one expression and look up the map independently for reading and writing.
