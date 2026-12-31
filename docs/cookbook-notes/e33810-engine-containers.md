# 0xe33810 Obje33810::Remove

<!-- tags: wall/register-schedule -->

- Function: 0xe33810 Obje33810::Remove
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 82/395 (aligned_matching_bytes)
- Attempts: 1

## What differed

Compiled output differs in record cleanup and the final pointer shift.

## Spellings tried that did not help

Released records using the short or full length field before compacting the array.

## Spelling that fixed it

Unsolved. The compiler may combine repeated format and length checks.
