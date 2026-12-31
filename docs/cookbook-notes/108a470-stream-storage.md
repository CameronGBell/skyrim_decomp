# 0x108a470 bhkNiTriStripsShape::LoadBinary

<!-- tags: wall/register-schedule -->

- Function: 0x108a470 bhkNiTriStripsShape::LoadBinary
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 301/419 (aligned_matching_bytes)
- Attempts: 5

## What differed

The saved allocation context and component sizes occupy different stack slots. The context reload also moves.

## Spellings tried that did not help

Used shared array growth, an external default radius, two scope guards, a copy-based swap and a strip helper.

## Spelling that fixed it

Unsolved. Inlining of the stream reads may change the lifetime of the saved context.
