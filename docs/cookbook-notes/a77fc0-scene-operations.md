# 0xa77fc0 Obja77fc0::AddUnique

<!-- tags: wall/register-schedule -->

- Function: 0xa77fc0 Obja77fc0::AddUnique
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 305/545 (aligned_matching_bytes)
- Attempts: 1

## What differed

Compiled output differs in key copying and temporary lifetimes.

## Spellings tried that did not help

Used the removal helper key type and a by-value lookup with the shared array growth helper.

## Spelling that fixed it

Unsolved. The copy constructor may need to be out of line.
