# 0xe6e460 Obje6e460::Functione6e460

<!-- tags: wall/register-schedule -->

- Function: 0xe6e460 Obje6e460::Functione6e460
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 1092/1119 (aligned_matching_bytes)
- Attempts: 6

## What differed

The length agrees. At best only the order of the address terms when clearing the table and the order of the glyph key fields in the hash differ.

## Spellings tried that did not help

Used the shared mesh table, the cached set and node copy, separate owned buffers and a removal based on CommonLibSSE-NG RemoveAlt.

## Spelling that fixed it

Unsolved. The mesh buffer destructors fixed teardown order. Key assembly still appears to change which small fields are combined first.
