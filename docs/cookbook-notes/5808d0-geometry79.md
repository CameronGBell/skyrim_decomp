# 0x5808d0 Obj5808d0::Function5808d0

<!-- tags: wall/inlining -->

- Function: 0x5808d0 Obj5808d0::Function5808d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 415/493 (aligned_matching_bytes)
- Attempts: 5

## What differed

The highest score inlines the string length scan and clears fields before moving the new string into its vector.

## Spellings tried that did not help

Tried a vector event payload with direct string insertion, explicit assignment and an input array of pooled strings.

## Spelling that fixed it

Unsolved. The library assignment and string move constructors may have different inlining boundaries in the original build.
