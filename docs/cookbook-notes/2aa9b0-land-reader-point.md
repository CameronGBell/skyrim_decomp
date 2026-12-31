# 0x2aa9b0 TESObjectLAND::Function2aa9b0

<!-- tags: wall/layout, construct/float -->

- Function: 0x2aa9b0 TESObjectLAND::Function2aa9b0
- Label: GUESS(low)
- Outcome: fixed
- Cause: struct-layout
- Best score: 59/59 aligned matching bytes, local comparator pass
- Attempts: 4 including the baseline and final declaration check

## What differed
The scratch buffer has a twelve-byte region initialized before calling the reader.
The earlier reconstruction treated it as part of a larger block.

## Spellings tried that did not help
Representing the initialized region with pointer and size fields kept the score
at 31/59.

## Spelling that fixed it
A three-float point at offset 0x30 with zero-initialized components accounts for
the initialization. The point interpretation is a guess. Other fields remain
unknown, and the caller only sets the land flag if the read succeeds.
