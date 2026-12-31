# 0x407460 Obj407460::Function407460

<!-- tags: wall/register-schedule -->

- Function: 0x407460 Obj407460::Function407460
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 352/736 (aligned_matching_bytes)
- Attempts: 7

## What differed

MSVC retained a second trigger null check and reloaded the mover after releasing the event.

## Spellings tried that did not help

Tried a shared event holder, smart pointer copies with an acquisition helper, returning resolved handles and constructing from handles.

## Spelling that fixed it

Unsolved. The addresses passed to handle resolution may escape. The observed copies also read the input pointer after incrementing its count.
