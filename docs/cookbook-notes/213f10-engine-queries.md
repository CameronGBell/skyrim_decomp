# 0x213f10 Obj213f10::Function213f10

<!-- tags: wall/register-schedule -->

- Function: 0x213f10 Obj213f10::Function213f10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 398/607 (aligned_matching_bytes)
- Attempts: 4

## What differed

398/607. The compiler hoists the row offset across iterations and changes the row copy and model type check.

## Spellings tried that did not help

Tried explicit array insertion, a temporary allocator, and both shared array insertion helpers with a copied or indexed row.

## Spelling that fixed it

Unsolved. Lifetime of the new row through the insert and the indexed use after loading the model.
