# 0xc6f410 Objc6f410::Functionc6f410

<!-- tags: wall/register-schedule -->

- Function: 0xc6f410 Objc6f410::Functionc6f410
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 679/748 (aligned_matching_bytes)
- Attempts: 7

## What differed

At equal size the result register traded places with a later saved register. All the small flag slots moved by eight bytes.

## Spellings tried that did not help

Tried a range constructor, separate decoding and interning helpers, and a pointer versus a reference output.

## Spelling that fixed it

Unsolved. The parameter and temporaries compete for stack slots when the text buffer stays live through the cache lookup.
