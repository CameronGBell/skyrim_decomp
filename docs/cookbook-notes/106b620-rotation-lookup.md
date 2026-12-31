# 0x106b620 Function106b620

<!-- tags: method/diagnostic -->

- Function: 0x106b620 Function106b620
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 109/116 aligned matching bytes
- Attempts: 7

## What differed

The candidate uses 119 bytes instead of 116. The lookup takes the address of the temporary again instead of using the construction result.

## Spellings tried that did not help

The outer root guard helped. A named string and the direct conversion tied at 109 aligned bytes. A helper taking the string by value added a copy. Borrowing the string did not improve the direct call. One bounded search exhausted its pool without a gain.

## Spelling that fixed it

none
