# 0xd5f5e0 Objd5f5e0::Functiond5f5e0

<!-- tags: wall/register-schedule -->

- Function: 0xd5f5e0 Objd5f5e0::Functiond5f5e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 507/801 (aligned_matching_bytes)
- Attempts: 4

## What differed

The event and callback dispatches are close, but the two event temporaries share a slot. The initial function reference also clears as one block.

## Spellings tried that did not help

Used counted character and callback references. Constructed separate event and function commands and tried both named and temporary events.

## Spelling that fixed it

Unsolved. An event constructor taking the event code fixed its default values. The by-value command lifetime may determine whether event storage is shared.
