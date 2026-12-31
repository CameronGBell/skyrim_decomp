# 0xadac20 hkbWorld::ReleaseStepData

<!-- tags: wall/register-schedule, construct/destructor -->

- Function: 0xadac20 hkbWorld::ReleaseStepData
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 441/441 aligned matching bytes
- Attempts: 4

## What differed
The cleanup loop frees each owned block through the current thread heap. Computing both arguments at the call site changed the order of the two lookups.

## Spellings tried that did not help
Passing the heap lookup and the block together reached 329/441. Changing compiler version moved the score further away.

## Spelling that fixed it
Pass the owned block to a release helper that looks up the thread heap inside the helper. Keep the separate array release helper for allocations that need an explicit element count.
