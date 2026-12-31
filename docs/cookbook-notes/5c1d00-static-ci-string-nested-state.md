# 0x5c1d00 ActorMagicCaster::InitializeAnimationGraphVariables

<!-- tags: abi/exception, wall/layout -->

- Function: 0x5c1d00 ActorMagicCaster::InitializeAnimationGraphVariables
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: struct-layout
- Best score: all code bytes equal except one missing `nop`; the exception data differed
- Attempts: 5

## What differed
The function has a static string that is made on first use. The target's unwind map has two states for it: the usual one
that gives up the initialisation of the static, and one nested in it that destroys the string. The draft had only the
first, and lacked one `nop` after the constructor.

## Spellings tried that did not help
- `static const BSFixedString name(kText);`: the first state only.
- `BSFixedStringCI` from `bscore/BSFixedStringCI.h`: more of it is inlined, and it gives more states than the target has.

## Spelling that fixed it
`static const BSFixedStringCI name(kText);` with the class from `unmapped/support/FreeFunction_549640.h`. Its constructor
builds the `BSFixedString` base first and then calls out for a null text. That call may throw, so the finished base gets
a state of its own. 0x673d40, 0x725ef0 and 0x505220 have the same kind of static string.
