# 0xbf07e0 Objbf07e0::Functionbf07e0

<!-- tags: wall/register-schedule -->

- Function: 0xbf07e0 Objbf07e0::Functionbf07e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 192/572 (aligned_matching_bytes)
- Attempts: 4

## What differed

The first quaternion product uses two more saved vector registers.

## Spellings tried that did not help

Used the ragdoll constraint accessor, two rotation products and a separate axis decomposition. Tested fast and precise math.

## Spelling that fixed it

Unsolved. Inlining the two products together may extend the lifetime of intermediates.
