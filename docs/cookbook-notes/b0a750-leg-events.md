# 0xb0a750 hkbFootIkControlsModifier::Functionb0a750

<!-- tags: wall/control-flow -->

- Function: 0xb0a750 hkbFootIkControlsModifier::Functionb0a750
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 359/366 aligned matching bytes before the first pass
- Attempts: 4

## What differed
The loop sends an event only for a planted foot that missed the ground and has an event set. The order of the checks and the lookup of the sender differed.

## Spellings tried that did not help
Keeping the enqueue inside a positive guard missed both with the sender as a local and with the lookup in the call. Changing compilers also missed.

## Spelling that fixed it
Continue past each rejected leg. Bind the character’s behavior graph by const reference and pass the result of its node lookup directly to the queue. These changes were tried together.
