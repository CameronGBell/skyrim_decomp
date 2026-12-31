# 0x71f500 PlayerCharacter::Function71f500

<!-- tags: wall/register-schedule -->

- Function: 0x71f500 PlayerCharacter::Function71f500
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 516/539 (aligned_matching_bytes)
- Attempts: 8

## What differed

The first saved local occupies a different slot, and the cleanup count uses another register.

## Spellings tried that did not help

Reserved two entries in the constructor, used scoped allocator adapters and widened the second value before lookup.

## Spelling that fixed it

Unsolved. The property array or return type may change how the compiler lays out saved locals.
