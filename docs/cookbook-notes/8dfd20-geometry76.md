# 0x8dfd20 Obj8dfd20::Function8dfd20

<!-- tags: wall/register-schedule -->

- Function: 0x8dfd20 Obj8dfd20::Function8dfd20
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 473/883 (aligned_matching_bytes)
- Attempts: 3

## What differed

The best draft has fewer operations around endpoint setup and node insertion, with different cleanup and argument storage.

## Spellings tried that did not help

Compared paired path locations, counted link references and typed array appends for endpoints and intermediate cells.

## Spelling that fixed it

Unsolved. The node constructors may receive a counted link and location by value at a different point in array growth.
