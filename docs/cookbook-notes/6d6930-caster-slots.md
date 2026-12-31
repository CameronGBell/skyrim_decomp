# 0x6d6930 PlayerCharacter_6d6930::Function6d6930

<!-- tags: construct/loop -->

- Function: 0x6d6930 PlayerCharacter_6d6930::Function6d6930
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 406/406 (aligned_matching_bytes)
- Attempts: 5

## What differed

The order of the slot advance and early exit in the active caster scan changed the loop branches.

## Spellings tried that did not help

A range loop with a break, a for loop with a continuation flag and a while loop incrementing inside the subscript all changed the scan.

## Spelling that fixed it

Use a bounded while loop with an availability flag. Process the caster at the current index, advance the index and set availability from the updated mask. Check the process separately before and after the cast.
