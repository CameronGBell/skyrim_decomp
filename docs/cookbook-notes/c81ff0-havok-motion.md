# 0xc81ff0 Objc81ff0::Functionc81ff0

<!-- tags: wall/register-schedule -->

- Function: 0xc81ff0 Objc81ff0::Functionc81ff0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 215/887 (aligned_matching_bytes)
- Attempts: 2

## What differed

215/887 best. The frame and saved vector registers differ, with fewer temporary stores in the normal calculation.

## Spellings tried that did not help

Fast and precise floating point, common convex base for radius, and direct versus inverted range predicates.

## Spelling that fixed it

Unsolved. The scalar length stays in a register and the compiler combines operations on the intermediate vectors.
