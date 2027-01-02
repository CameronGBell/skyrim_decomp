# 0xa0b040 Obja0b040::Functiona0b040

<!-- tags: wall/register-schedule -->

- Function: 0xa0b040 Obja0b040::Functiona0b040
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 367/453 (aligned_matching_bytes)
- Attempts: 5

## What differed

The iterators recovered the 453-byte length and 367 bytes align. The manager, saved context and current iterator use different registers.

## Spellings tried that did not help

Used the shared animation manager layout and a request visitor, with explicit const array iterators instead of a range loop.

## Spelling that fixed it

Unsolved. The scope of the manager walk relative to its allocation context and guard may differ.
