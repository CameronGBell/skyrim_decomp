# 0x112f6b0 Obj112f6b0::Function112f6b0

<!-- tags: construct/loop -->

- Function: 0x112f6b0 Obj112f6b0::Function112f6b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 192/611 (aligned_matching_bytes)
- Attempts: 5

## What differed

The code length agrees. The inner loop omits its count test and the saved registers differ.

## Spellings tried that did not help

Tried shared Boolean results, two face reference scopes, two mask forms and different loop tests.

## Spelling that fixed it

Unsolved. The optimizer proves the inner bound positive and shares face indices between checks.
