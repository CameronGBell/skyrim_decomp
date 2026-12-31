# 0xff4390 BSAnimInteractionMarker::SaveBinary

<!-- tags: wall/register-schedule -->

- Function: 0xff4390 BSAnimInteractionMarker::SaveBinary
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 46/91 (aligned_matching_bytes)
- Attempts: 4

## What differed

The stream and receiver registers are reversed when the point and flags are written.

## Spellings tried that did not help

Used the shared stream writer and tried a named point reference, a named output and a payload helper.

## Spelling that fixed it

Unsolved. The lifetime of the output stream appears to affect the order of the argument setup.
