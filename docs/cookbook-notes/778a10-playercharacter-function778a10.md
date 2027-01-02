# 0x778a10 PlayerCharacter::UpdateVATSDepthOfField

<!-- tags: method/sibling -->

- Function: 0x778a10 PlayerCharacter::UpdateVATSDepthOfField
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 275/275
- Attempts: 4 in this note's first session, 7 in the later session that matched

## What differed

Where the new effect is stored into the player's member. The drafts passed the member to a helper or kept the
new pointer in a local for the rest of the function, and the store moved.

## Spellings tried that did not help

- Moving the distance initialisation after creation and using a reference to the effect pointer lowered the score.
- Keeping a reference to the strength field retained the earlier best score.
- A creation helper that takes the member by reference matches only when that reference is `volatile`,
  which rule R17 refuses. Automatic variations of that draft found no match without it.

## Spelling that fixed it

Assign the result of the creator straight to the member, test the member, and set the flag with an inline
`SetKeepOnClear(true)` on the member. Nothing takes the member by reference, and every later access goes through
the member again. The Fallout 3 sibling has the same function in this shape
(momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00760000_o2.cpp:59987), so look for a sibling body before
searching spellings.
