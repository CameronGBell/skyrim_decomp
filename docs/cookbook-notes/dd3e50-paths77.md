# 0xdd3e50 Objdd3e50::Functiondd3e50

<!-- tags: wall/register-schedule -->

- Function: 0xdd3e50 Objdd3e50::Functiondd3e50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 361/381 (aligned_matching_bytes)
- Attempts: 4

## What differed

The shared queue keeps the right length. The receiver and the string descriptor exchange temporaries before the script node is created.

## Spellings tried that did not help

Reused the IME queue and value array with a temporary owned string, a reference parameter and a callback template.

## Spelling that fixed it

Unsolved. The static helper extended the frame. The lifetime of the descriptor may depend on how the owning string converts to a string pointer.
