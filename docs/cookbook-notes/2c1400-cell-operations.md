# 0x2c1400 TESObjectCELL::Function2c1400

<!-- tags: wall/register-schedule -->

- Function: 0x2c1400 TESObjectCELL::Function2c1400
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 667/792 (aligned_matching_bytes)
- Attempts: 5

## What differed

The cursor walk restores the slot tests. The TLS offset is added once up front and the two holder temporaries occupy alternate slots.

## Spellings tried that did not help

Compared a direct walk and cursors, used separate visitors and const end pointers, and wrapped the spin lock in a guard.

## Spelling that fixed it

Unsolved. The saved context lifetime and the order in which the visitor calls are inlined may affect the frame layout.
