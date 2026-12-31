# 0xc3d490 FinishSection

<!-- tags: wall/register-schedule -->

- Function: 0xc3d490 FinishSection
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 492/492 aligned matching bytes
- Attempts: 2

## What differed
Each fixup identifies an object and its type name. Address calculations for the object data, root and name section changed the loop setup.

## Spellings tried that did not help
Binding a reference to the section and calculating the root first reached 424/492.

## Spelling that fixed it
Calculate the section data pointer before the root pointer. Keep the section index as an integer and use it directly for both field accesses.
