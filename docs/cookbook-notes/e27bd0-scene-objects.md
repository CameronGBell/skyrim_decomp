# 0xe27bd0 Obje27bd0::Functione27bd0

<!-- tags: wall/register-schedule -->

- Function: 0xe27bd0 Obje27bd0::Functione27bd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 290/580 (aligned_matching_bytes)
- Attempts: 6

## What differed

The flag test follows both input reads and both width paths save an extra register. The scaled curve output largely agrees.

## Spellings tried that did not help

Tried a shared path reader and float scale view, typed input helpers, separate reads for each width and pair cursor updates.

## Spelling that fixed it

Unsolved. Choosing a narrow or wide cursor changes the lifetime of the signed coordinate pair before the curve branch.
