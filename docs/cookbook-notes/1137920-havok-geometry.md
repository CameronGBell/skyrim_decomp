# 0x1137920 Obj1137920::Function1137920

<!-- tags: wall/inlining -->

- Function: 0x1137920 Obj1137920::Function1137920
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 195/573 (aligned_matching_bytes)
- Attempts: 5

## What differed

The 16-bit layout preserves the compare and update order but materializes the parent mask earlier. The emitted body is shorter.

## Spellings tried that did not help

Compared direct and helper parent queries, loop forms, root initialization, combined flag updates and FP modes.

## Spelling that fixed it

Unsolved. The two pool accessor return types and index promotion may affect which registers hold the constant masks.
