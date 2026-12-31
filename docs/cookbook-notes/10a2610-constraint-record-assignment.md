# 0x10a2610 ConstraintRecord_10a22d0::operator=

<!-- tags: wall/layout, construct/vector -->

- Function: 0x10a2610 ConstraintRecord_10a22d0::operator=
- Label: GUESS(low)
- Outcome: fixed
- Cause: struct-layout
- Best score: 395/395 aligned matching bytes
- Attempts: 7

## What differed
The shared sort already declared the assignment operator. Defaulting it with a flat group of vectors gave a different copy order near the end of the record.

## Spellings tried that did not help
Giving each final integer vector a raw SIMD member left two different loads. Switching to the newer compiler also changed the earlier copies.

## Spelling that fixed it
Keep the assignment defaulted out of line. Use two groups of three vectors followed by two integer vector objects, and leave the tail padding implicit. The shared sort still passes its hash check. The grouping is inferred and the meanings of the vector fields are unknown.
