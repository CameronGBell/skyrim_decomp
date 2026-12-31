# 0x2ba5d0 TESObjectCELL::Function2ba5d0

<!-- tags: construct/loop -->

- Function: 0x2ba5d0 TESObjectCELL::Function2ba5d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 202/661 (aligned_matching_bytes)
- Attempts: 5

## What differed

The constructor aligns the cleanup boundary but update data is still in a home slot. The loop counters and references occupy other registers.

## Spellings tried that did not help

Tried a constructor for the held reference, a shared update helper, handle copies and adjusting the index before release.

## Spelling that fixed it

Unsolved. The two walks may share a helper with different ownership of the update and the held node.
