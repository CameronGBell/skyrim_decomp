# 0xf57100 Objf57100::Resolve

<!-- tags: wall/register-schedule -->

- Function: 0xf57100 Objf57100::Resolve
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 75/369 (aligned_matching_bytes)
- Attempts: 2

## What differed

Compiled output differs in empty string initialization and temporary lifetimes.

## Spellings tried that did not help

Tried direct offset conversion and an offset accessor with a shared empty value.

## Spelling that fixed it

Unsolved. The original string type may use a different assignment or cleanup convention.
