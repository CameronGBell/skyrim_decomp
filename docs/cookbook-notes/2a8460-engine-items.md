# 0x2a8460 Obj2a8460::Function2a8460

<!-- tags: wall/inlining -->

- Function: 0x2a8460 Obj2a8460::Function2a8460
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 725/725 (aligned_matching_bytes)
- Attempts: 7

## What differed

The default value comparisons included extra unordered branches or the empty-track test split across paths.

## Spellings tried that did not help

Tried a direct checked copy, field comparisons, precise float code generation and an early return for an empty track.

## Spelling that fixed it

Use the shared copy call, compare through the value accessor inside the pair check and return one nullable result under fpfast.
