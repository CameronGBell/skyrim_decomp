# 0xca2580 Objca2580::Functionca2580

<!-- tags: wall/register-schedule -->

- Function: 0xca2580 Objca2580::Functionca2580
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 210/769 (aligned_matching_bytes)
- Attempts: 6

## What differed

210/769 best. The append paths join early and the transition table base uses another field.

## Spellings tried that did not help

Range and indexed table scans, separate and combined assignments, explicit retry continuation and a wide index.

## Spelling that fixed it

Unsolved. Retry continuation changes how the index and loop invariant addresses are kept across append calls.
