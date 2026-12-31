# 0x2e9a90 Function2e9a90

<!-- tags: wall/register-schedule -->

- Function: 0x2e9a90 Function2e9a90
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 122/122 (aligned_matching_bytes)
- Attempts: 5

## What differed

The empty handle had a different temporary and register. One typed factory fixed the temporary but left the register difference.

## Spellings tried that did not help

Compared early returns, direct key construction, separate branch locals and a typed handle factory.

## Spelling that fixed it

Use a shared handle result for both paths and initialize the listener result to zero before the lookup, returning it once.
