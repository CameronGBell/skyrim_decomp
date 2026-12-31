# 0x8e5ef0 Obj8e5ef0::Function8e5ef0

<!-- tags: wall/register-schedule -->

- Function: 0x8e5ef0 Obj8e5ef0::Function8e5ef0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 592/679 (aligned_matching_bytes)
- Attempts: 3

## What differed

Best 592/679. The stream calls matched after inlining but the outer record and array pointers used different registers.

## Spellings tried that did not help

Used the shared debug arrays, nullable count helper and path stream. Tried an ID helper and table serialization template.

## Spelling that fixed it

Unsolved. Save helper inlining affects local reuse across three tables.
