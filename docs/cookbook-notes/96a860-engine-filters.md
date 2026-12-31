# 0x96a860 Obj96a860::Function96a860

<!-- tags: construct/loop -->

- Function: 0x96a860 Obj96a860::Function96a860
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 679/679 (aligned_matching_bytes)
- Attempts: 5

## What differed

The loop stayed rolled up and direct calls changed the saved registers and index lifetimes.

## Spellings tried that did not help

Requested each file directly or iterated a temporary table. Tried separate flags for the morph options.

## Spelling that fixed it

Bind all three morph references before creating the shared output handle, then request them individually in use order.
