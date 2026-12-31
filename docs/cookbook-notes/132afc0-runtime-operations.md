# 0x132afc0 Obj132afc0::Function132afc0

<!-- tags: wall/register-schedule -->

- Function: 0x132afc0 Obj132afc0::Function132afc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 305/318 (aligned_matching_bytes)
- Attempts: 4

## What differed

Copying the callback in a forwarding method restores most of the layout. The destructor still clears its pointer after release.

## Spellings tried that did not help

Compared passing a function by value and by reference, and tried both stack protection settings.

## Spelling that fixed it

Unsolved. The request wrapper may own the temporary callback for a shorter scope.
