# 0xd5aa30 Objd5aa30::Functiond5aa30

<!-- tags: construct/loop -->

- Function: 0xd5aa30 Objd5aa30::Functiond5aa30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 107/156 (aligned_matching_bytes)
- Attempts: 5

## What differed

The inclusive last index fixes the loop length. Three accesses to the current entry use the opposite base and index.

## Spellings tried that did not help

Compared an explicit count with an inclusive last index, a trailing entry array, reversed pointer addition and compiler modes.

## Spelling that fixed it

Unsolved. A common table accessor may compute the entry offset separately from loading the table.
