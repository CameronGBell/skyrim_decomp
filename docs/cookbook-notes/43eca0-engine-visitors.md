# 0x43eca0 Obj43eca0::Function43eca0

<!-- tags: wall/register-schedule -->

- Function: 0x43eca0 Obj43eca0::Function43eca0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 285/659 (aligned_matching_bytes)
- Attempts: 2

## What differed

285/659. The second lock and final removal generate a shorter path.

## Spellings tried that did not help

Used the shared inline lock guard, a distinct guard for the first lock and both direct and indexed release.

## Spelling that fixed it

Unsolved. The array likely destroys one smart pointer in a separate helper before shifting its tail.
