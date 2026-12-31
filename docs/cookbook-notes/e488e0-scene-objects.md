# 0xe488e0 Obje488e0::Functione488e0

<!-- tags: wall/register-schedule -->

- Function: 0xe488e0 Obje488e0::Functione488e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 296/557 (aligned_matching_bytes)
- Attempts: 7

## What differed

The cursor reset computes the saved address twice. The register holding the result flag and the save locations differ.

## Spellings tried that did not help

Tried a shared saved cursor, a glyph snapshot, packed index fields, a separate cursor reset, early returns and both exception modes.

## Spelling that fixed it

Unsolved. The temporary cursor and glyph data overlap in lifetime only for the restore path. Inlining changes how long the saved address stays live.
