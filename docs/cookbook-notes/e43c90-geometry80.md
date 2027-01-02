# 0xe43c90 Obje43c90::Functione43c90

<!-- tags: wall/register-schedule -->

- Function: 0xe43c90 Obje43c90::Functione43c90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 361/467 (aligned_matching_bytes)
- Attempts: 6

## What differed

MSVC hoists the character length computation ahead of the buffer test, sharing it between append and count.

## Spellings tried that did not help

Read the token from the shared iterator, with a named span, separate length expressions and a delimiter test in the loop condition.

## Spelling that fixed it

Unsolved. The original iterator may distinguish a copied span from the unbuffered length update.
