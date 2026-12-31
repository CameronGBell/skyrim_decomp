# 0x925130 Obj925130::Function925130

<!-- tags: wall/inlining -->

- Function: 0x925130 Obj925130::Function925130
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 324/778 (aligned_matching_bytes)
- Attempts: 5

## What differed

Index removal restored the frame. The two effect kinds are folded into one mask and the default path moves ahead of the other cases.

## Spellings tried that did not help

Tried a shared array, fast removal by iterator or index, appending by pointer, switched case order and signed categories.

## Spelling that fixed it

Unsolved. Sharing the default item handler with two categories lets the optimizer drop those explicit case tests.
