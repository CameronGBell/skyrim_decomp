# 0xb2f920 Objb2f920::Functionb2f920

<!-- tags: construct/loop -->

- Function: 0xb2f920 Objb2f920::Functionb2f920
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 246/794 (aligned_matching_bytes)
- Attempts: 5

## What differed

246/794 best. The recursive walk needs an extra stack slot and the member loop saves different locals.

## Spellings tried that did not help

Pass the current class or a separate local to insertion, pointer and reference parameters, byte and integer pointer widths.

## Spelling that fixed it

Unsolved. Spilling the visited map and keeping layout state live across both loops affects register usage.
