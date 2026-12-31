# 0xc66710 Objc66710::Functionc66710

<!-- tags: wall/register-schedule -->

- Function: 0xc66710 Objc66710::Functionc66710
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 433/671 (aligned_matching_bytes)
- Attempts: 5

## What differed

433/671 best. The patch and handle took extra stack space. Result construction shifted cleanup.

## Spellings tried that did not help

Used the packfile builder, a temporary allocator view, an explicit result copy, scoped root patch and two zeroing forms.

## Spelling that fixed it

Unsolved. MSVC's return value optimization and temporary handle lifetimes affect where the compiler places the arrays.
