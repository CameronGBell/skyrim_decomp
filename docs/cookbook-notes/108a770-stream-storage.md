# 0x108a770 bhkNiTriStripsShape::SaveBinary

<!-- tags: wall/register-schedule -->

- Function: 0x108a770 bhkNiTriStripsShape::SaveBinary
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 312/768 (aligned_matching_bytes)
- Attempts: 5

## What differed

Saved strip storage is reloaded during cleanup. The scope guard and the stream use different registers.

## Spellings tried that did not help

Tried a typed strip constructor, base and derived object arrays, indexed growth and a separate clear helper.

## Spelling that fixed it

Unsolved. The compiler may have different alias information for the settings and the saved array.
