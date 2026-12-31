# 0xafb420 Objafb420::Functionafb420

<!-- tags: wall/register-schedule -->

- Function: 0xafb420 Objafb420::Functionafb420
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 286/638 (aligned_matching_bytes)
- Attempts: 5

## What differed

286/638. Quaternion sign handling is scheduled early and register allocation diverges.

## Spellings tried that did not help

Used shared packed vector helpers, separate pose construction, direct inverse math and an inline inverse helper.

## Spelling that fixed it

Unsolved. The inverse and compose helpers may return individual vector components by reference.
