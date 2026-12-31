# 0x75ba60 PlayerCharacter::IsInFaction

<!-- tags: method/sibling, sibling/fo4, wall/inlining, construct/destructor -->

- Function: 0x75ba60 PlayerCharacter::IsInFaction
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: inlining
- Best score: 143/143 aligned matching bytes, local comparator pass
- Attempts: 5 including baseline and three rechecks

## What differed
The original lookup and lifetime of the temporary smart pointer produced different
loads around the call that resolves an assumed identity.

## Spellings tried that did not help
The public draft with local smart-pointer definitions and a lookup in the caller
scored 52/143.

## Spelling that fixed it
Follow the GetAssumedIdentity member used in PlayerCharacter_75b8a0.h. Its public
Fallout 4 sibling source is momusdigital/f4_decomp@ac7151ed, CC0-1.0. Use the shared
BSPointerHandleLookup.h implementation. The member returns the raw pointer and the
local smart pointer goes out of scope before the faction test. The caller retains
the virtual call on the assumed identity and a qualified base call on failure.
