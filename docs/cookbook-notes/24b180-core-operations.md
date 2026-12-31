# 0x24b180 Obj24b180::Load

<!-- tags: wall/register-schedule -->

- Function: 0x24b180 Obj24b180::Load
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 438/438 (aligned_matching_bytes)
- Attempts: 4

## What differed

In-class defaults changed constructor cleanup. Separate indexing loaded the entry twice.

## Spellings tried that did not help

Compared in-class defaults and individual indexing for each coordinate triple.

## Spelling that fixed it

Used explicit default constructors and reversed both coordinate triples via a single reference per record.
