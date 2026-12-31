# 0x106b6a0 Function106b6a0

<!-- tags: method/diagnostic -->

- Function: 0x106b6a0 Function106b6a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 109/116 aligned matching bytes
- Attempts: 5

## What differed

As at 0x106b620 the candidate uses 119 bytes instead of 116. The lookup takes the address of the temporary again.

## Spellings tried that did not help

Direct conversion, list initialization and returning the name from a helper tied. Passing the name by value through a helper made a copy. A conditional lookup lengthened the cleanup path. One bounded search exhausted its pool without a gain.

## Spelling that fixed it

none
