# 0x25a3b0 Obj25a3b0::Function25a3b0

<!-- tags: wall/register-schedule -->

- Function: 0x25a3b0 Obj25a3b0::Function25a3b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 112/122 (aligned_matching_bytes)
- Attempts: 5

## What differed

112/122. Only the order and operand choice for the final vertical sum differ.

## Spellings tried that did not help

Used the shared linked list and point types, initialized the cursor before testing the offset, and extracted a corner helper.

## Spelling that fixed it

Unsolved. The compiler can read the last ordinate before committing the adjacent corner component.
