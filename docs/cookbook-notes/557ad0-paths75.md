# 0x557ad0 Obj557ad0::Function557ad0

<!-- tags: wall/register-schedule -->

- Function: 0x557ad0 Obj557ad0::Function557ad0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 292/863 (aligned_matching_bytes)
- Attempts: 3

## What differed

The compiler keeps the contact array destructor out of line and allocates different storage for the two endpoints.

## Spellings tried that did not help

Compared a shared contact array, shape subobjects, a scoped scene lock, fast float math and a paired endpoint representation.

## Spelling that fixed it

Unsolved. The probe may use a segment object and a specialized collector whose lifetime changes the cleanup and saved registers.
