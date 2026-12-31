# 0x9c3b60 Obj9c3b60::Function9c3b60

<!-- tags: wall/register-schedule -->

- Function: 0x9c3b60 Obj9c3b60::Function9c3b60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 583/727 (aligned_matching_bytes)
- Attempts: 7

## What differed

At equal length the VM and handle traded registers and the first stack accesses used a different base.

## Spellings tried that did not help

Tried a shared profiler table, a counted VM pointer, copying the handle before or after taking the VM and a pointer loop over the name.

## Spelling that fixed it

Unsolved. VM assignment takes a reference atomically. The compiler reloads the by-value handle because the table takes it by reference.
