# 0x6e8e30 Obj6e8e30::Select

<!-- tags: abi/exception -->

- Function: 0x6e8e30 Obj6e8e30::Select
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 101/475 (aligned_matching_bytes)
- Attempts: 5

## What differed

Compiled output differs in the exception states and switch case layout.

## Spellings tried that did not help

Tried a scoped reference with a shared actor fallback when resolution fails.

## Spelling that fixed it

Unsolved. Lookup lifetime or null cell fallback may change the cleanup paths.
