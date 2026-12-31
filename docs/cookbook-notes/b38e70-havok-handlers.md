# 0xb38e70 Objb38e70::Functionb38e70

<!-- tags: wall/register-schedule -->

- Function: 0xb38e70 Objb38e70::Functionb38e70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 583/678 (aligned_matching_bytes)
- Attempts: 8

## What differed

At 583/678 the key, warning state and index used different registers, with one byte less overall.

## Spellings tried that did not help

Scoped the query bounds and per-shape scratch buffer, tried different warning flags, return types and reverse loop forms.

## Spelling that fixed it

Unsolved. The flag lifetime across a call to the warning stream interferes with the current shape key.
