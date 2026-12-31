# 0xe8fa10 Obje8fa10::Functione8fa10

<!-- tags: wall/register-schedule -->

- Function: 0xe8fa10 Obje8fa10::Functione8fa10
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 87/533 (aligned_matching_bytes)
- Attempts: 4

## What differed

The compiler saves different state across the initial two append calls. The segment scan uses a smaller frame at best.

## Spellings tried that did not help

Tried a shared chain owner with typed pages, initial endpoints before and within the loop, and copying the sweep fields.

## Spelling that fixed it

Unsolved. The first segment and the following segments have different endpoint sources. Combining the loops changes lifetime of both endpoints.
