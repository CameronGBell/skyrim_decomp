# 0xbaa910 Objbaa910::Functionbaa910

<!-- tags: abi/exception -->

- Function: 0xbaa910 Objbaa910::Functionbaa910
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 667/747 (aligned_matching_bytes)
- Attempts: 5

## What differed

667/747 best. The context and current block occupy opposite saved registers, changing unwind metadata.

## Spellings tried that did not help

Named reserve count, block references, rechecked block size and pointer destination.

## Spelling that fixed it

Unsolved. MSVC splits the context lifetime across the child insertion path.
