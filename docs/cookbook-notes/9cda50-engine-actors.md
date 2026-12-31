# 0x9cda50 Obj9cda50::Function9cda50

<!-- tags: construct/loop -->

- Function: 0x9cda50 Obj9cda50::Function9cda50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 457/788 (aligned_matching_bytes)
- Attempts: 6

## What differed

The lookup and result creation agree in shape. The key stays live across release and the removal loop uses different registers.

## Spellings tried that did not help

Tried the shared waiting script map, typed result, cached key, direct or separate release loop and two iterator widths.

## Spelling that fixed it

Unsolved. The shared lookup result and a saved key extend lifetimes over callback and cleanup calls.
