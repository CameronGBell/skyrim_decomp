# 0x331c10 Script::GetSleepingConditionFunction

<!-- tags: wall/control-flow, construct/bitfield -->

- Function: 0x331c10 Script::GetSleepingConditionFunction
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: branch-layout
- Best score: 214/214 aligned matching bytes
- Attempts: 2

## What differed

The earlier drafts for sleeping and sitting describe a repeated bit-field comparison.
Rule 74 and the shared CompareState helper cover that part. After using them, the
remaining difference in the sleeping callback was earlier, where a reference is
checked and converted to an actor. The first comparison scored 175/214.

## Spellings tried that did not help

Combining the null test and the form-type comparison in one conditional expression
left a different decision at the start of the function.

## Spelling that fixed it

Initialize the actor pointer to null. If the reference is present, select the actor
or null by its form type. Keep the common state check after this conversion. The
sleeping callback then passed, and the same form passed on the first comparison
for the sitting callback at 0x331cf0.
