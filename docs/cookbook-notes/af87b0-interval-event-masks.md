# 0xaf87b0 hkbStateMachine_af93c0::updateTransitionIntervalsForEvent

<!-- tags: wall/flag-fold, construct/bitfield -->

- Function: 0xaf87b0 hkbStateMachine_af93c0::updateTransitionIntervalsForEvent
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: branch-layout
- Best score: 153/153 aligned matching bytes
- Attempts: 4

## What differed

Each interval has independent entry and exit events. The loop sets or clears one bit of the state byte and leaves the other bits alone. Testing both events with branches introduced extra paths through the loop.

## Spellings tried that did not help

Two conditional expressions kept extra constants alive across iterations. Forming both masks before updating the state also changed when the interval fields were read.

## Spelling that fixed it

Form the entry mask, update the state, then form the keep mask and apply it. Conversion to an unsigned byte turns a negative one into a mask of all ones. When both events match, the exit wins.

```cpp
const std::uint8_t enterMask = (interval.enterEventId != event) - 1;
flags |= enterMask & bit;
const std::uint8_t keepMask = (interval.exitEventId == event) - 1;
flags &= keepMask | ~bit;
```
