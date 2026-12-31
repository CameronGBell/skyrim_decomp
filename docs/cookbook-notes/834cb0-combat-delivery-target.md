# 0x834cb0 CombatMagicCasterRestore::CheckShouldEquip

<!-- tags: wall/control-flow, wall/inlining -->

- Function: 0x834cb0 CombatMagicCasterRestore::CheckShouldEquip
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 439/439 aligned matching bytes
- Attempts: 2

## What differed

The timer lookup worked with the shared blackboard getter. The first restore
draft prepared separate actor references on the two paths to the lock.
It also used a floating-point last argument for the final check.

## Spellings tried that did not help

Choosing between the attacker and the target directly in the lock constructor
left separate temporary objects. Fetching the spell again would repeat a
virtual call in the restore check.

## Spelling that fixed it

Use the delivery helper with the spell already obtained by the caller.
It returns one actor reference to the lock. Pass an integer zero for the last
argument of the restore check. The exact type of that parameter remains a guess.
These two changes were tested together.

The script check at 0x838340 can use the existing item overload. In both
cases the shared getter clears storage before constructing the default timer.
The timer's own constructor initializes its two fields. Neither caller needs
an extra assignment.
