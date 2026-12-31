# 0x1137b60 Obj1137b60::Function1137b60

<!-- tags: wall/register-schedule -->

- Function: 0x1137b60 Obj1137b60::Function1137b60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 306/543 (aligned_matching_bytes)
- Attempts: 5

## What differed

Conditional pointer selection gives the right size but the second lookup reuses a zero from the first and changes most registers.

## Spellings tried that did not help

Compared conditional or accessor parent lookups, both FP recipes, compiler versions and two ways to select the replaced child.

## Spelling that fixed it

Unsolved. An inlined parent accessor may return a nullable node with the index as a separate output.
