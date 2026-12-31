# 0x128f190 Obj128f190::Function128f190

<!-- tags: abi/exception -->

- Function: 0x128f190 Obj128f190::Function128f190
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 339/389 (aligned_matching_bytes)
- Attempts: 5

## What differed

Advancing both pointers matches the body apart from the two saved registers using earlier stack slots. Unwind validation fails.

## Spellings tried that did not help

Compared indexed and advancing pointers across the block loops, scoped the bit offsets separately and factored out the equal prefix.

## Spelling that fixed it

Unsolved. The mismatch index or one of the block loads could be passed to a helper by address, changing the temporary storage.
