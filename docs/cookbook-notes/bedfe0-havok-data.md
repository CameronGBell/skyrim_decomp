# 0xbedfe0 Objbedfe0::Functionbedfe0

<!-- tags: wall/register-schedule -->

- Function: 0xbedfe0 Objbedfe0::Functionbedfe0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 657/959 (aligned_matching_bytes)
- Attempts: 5

## What differed

Two versions reached 959 bytes. The best matched 657, with the binding pointer and zero swapped across both fills.

## Spellings tried that did not help

Tried shared Havok arrays and bone paths, a separate indexing helper, local and referenced track indices, early exits and nested success.

## Spelling that fixed it

Unsolved. A separate map builder stays out of line. Inlining the two index loops extends the zero value across array growth and path calls.
