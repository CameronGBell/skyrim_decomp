# 0x160e190 Function160e190

<!-- tags: wall/callee, abi/calling-convention, method/diagnostic -->

- Function: 0x160e190 Function160e190
- Label: none
- Outcome: unsolved
- Cause: calling-convention
- Best score: not drafted; the call shape rules a match out
- Attempts: 0

## What differed
Some functions of the game menu (0x15b0000 to 0x1628000) call a helper and leave one of its argument registers unset, although the
helper's prototype has the argument. Examples: 0x160e190, 0x1610fb0, 0x160dbc0, 0x15eea90, 0x15c5690, 0x15fc930, 0x1627820 and 0x15f90c0.
In 0x15df5d0 and 0x1612560 the target of a virtual call is compared with a fixed address first. Both come from the original's
link step, and no recipe here repeats that.

## Spellings tried that did not help
- A full draft of 0x15eea90 reaches 87 percent of the instructions and then stays.

## Spelling that fixed it
None. Look for both patterns in the listing before you claim a function of this module. Of 90 functions claimed at first for one batch,
66 had such a guard. Once the merged classes of this module are included, a page function without these patterns often matches
on the first or second try.
