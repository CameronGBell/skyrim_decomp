# 0xb45c10 Objb45c10::Functionb45c10

<!-- tags: construct/loop -->

- Function: 0xb45c10 Objb45c10::Functionb45c10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 134/243 (aligned_matching_bytes)
- Attempts: 8

## What differed

The precise recipe aligns the vector loads. The transform loop uses the center array as its address base and sign-extends the count early.

## Spellings tried that did not help

Tried a descending transform loop, named basis, indexed and pointer-based sphere access, both FP recipes and different index widths.

## Spelling that fixed it

Unsolved. The source and destination may have been passed to a separate transformation helper before inlining.
