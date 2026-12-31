# 0x108db90 Function108db90

<!-- tags: abi/calling-convention, wall/callee -->

- Function: 0x108db90 Function108db90
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 152/307 aligned matching bytes before the fix
- Attempts: 3

## What differed
The entry and removal functions use the same callback. The entry caller passes zero, which left the width of the last parameter uncertain. The removal caller passes one and distinguished the two declarations.

## Spellings tried that did not help
Keeping the last parameter as `bool` in the callback declaration made the removal call differ, even though the existing entry function passed with that declaration.

## Spelling that fixed it
Declare the last callback parameter as `int` in the shared header and pass `1` on removal. The local comparison then passed. The existing entry caller still passed its local hash check. This comparison does not establish the parameter's signedness.
