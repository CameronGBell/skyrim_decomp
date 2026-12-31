# 0x917a00 Obj917a00::Function917a00

<!-- tags: wall/register-schedule -->

- Function: 0x917a00 Obj917a00::Function917a00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 84/139 (aligned_matching_bytes)
- Attempts: 4

## What differed

The keyword form and visitor stay in each other's register.

## Spellings tried that did not help

Reused the shared keyword traversal with a mutable visitor, a forwarding lambda and a reference capture on a derived form.

## Spelling that fixed it

Unsolved. The inlined visit may have different lifetimes in the original template specialization.
