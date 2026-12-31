# 0xadc8d0 hkbGeneratorSyncInfo::TimeOfSpan

<!-- tags: wall/register-schedule -->

- Function: 0xadc8d0 hkbGeneratorSyncInfo::TimeOfSpan
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 603/603 (aligned_matching_bytes)
- Attempts: 6

## What differed

Equal marker lookup had a different exit and the clamp selected its result before moving to the output.

## Spellings tried that did not help

Shared marker lookup, direct marker loops, nested ternaries and a pair of explicit clamp tests.

## Spelling that fixed it

Record the matched index and time before leaving the search. Start at zero and select the upper bound only for a nonnegative remainder.
