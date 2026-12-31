# 0x544050 Obj544050::Function544050

<!-- tags: construct/loop -->

- Function: 0x544050 Obj544050::Function544050
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 288/517 (aligned_matching_bytes)
- Attempts: 6

## What differed

Helper methods improve the search loop but the saved registers and local value slot differ.

## Spellings tried that did not help

Compared nested name and variable searches with separate rule and fallback helpers.

## Spelling that fixed it

Unsolved. A shared predicate search over the outer array may change which inputs survive each lookup.
