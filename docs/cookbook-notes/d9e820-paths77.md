# 0xd9e820 Objd9e820::Functiond9e820

<!-- tags: wall/register-schedule -->

- Function: 0xd9e820 Objd9e820::Functiond9e820
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 248/262 (aligned_matching_bytes)
- Attempts: 6

## What differed

The function has the right size. Only the register for the scale factor used by both the fixed and variable widths differs.

## Spellings tried that did not help

Used the listener override, shared translator descriptor, separate twip conversion and a descriptor factory returning by value.

## Spelling that fixed it

Unsolved. The listener base fixed the adjustment to the text field. Both conversion helpers still assign the shared scale to the same register.
