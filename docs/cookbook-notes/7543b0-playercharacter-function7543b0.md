# 0x7543b0 PlayerCharacter::SetPlayerStartSpells

<!-- tags: construct/loop, construct/destructor, sibling/fo4 -->

- Function: 0x7543b0 PlayerCharacter::SetPlayerStartSpells
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: loop-shape
- Best score: 249/249
- Attempts: 5 in this note's first session, 7 in the later session that matched

## What differed

The drafts walked the array of loaded spells with a cached end or shared the array count between the two paths after
a visit. The function asks the array for its end again on every pass, and a visitor that wants to stop does not
leave the loop: the position is set to the end.

## Spellings tried that did not help

- A range-based `for` with a `break`: too short, because the end is read once.
- Plain element pointers in the final loop shape: right length, wrong unwind data.
- An iterator class compared through a reference, with or without its own destructor: the same result as the plain
  pointers.
- An iterator class compared by value, but without its own destructor: the same again.

## Spelling that fixed it

The loop follows the Fallout 4 sibling (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_0_o2.cpp:268).
The iterator needs both a destructor of its own and a comparison that takes the other position by value. The note
for 0x190370 describes the same effect for an inlined helper. The array in bscore/BSTArray_301750.h has such an
iterator, and its `begin` and `end` return it. The array in bscore/BSTArray_3def40.h returns plain pointers.

```cpp
for (auto it = spells.begin(); it != spells.end();) {
    if (visitor(*it) != BSContainer::ForEachResult::kContinue) {
        it = spells.end();
    } else {
        ++it;
    }
}
```
