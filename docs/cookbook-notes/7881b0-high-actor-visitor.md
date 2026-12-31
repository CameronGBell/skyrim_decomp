# 0x7881b0 Function7881b0

<!-- tags: method/diagnostic -->

- Function: 0x7881b0 Function7881b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 166/240 aligned matching bytes
- Attempts: 5

## What differed

The loop is 240 bytes as expected but the actor and controller use opposite registers across the callback and cleanup.

## Spellings tried that did not help

Kept a counted actor and copied the controller. Resolving the handle into a separate smart pointer shortened the loop by one byte and reduced alignment. Constructing the controller pointer from the raw result tied the first version. Conditional construction increased the size.

## Spelling that fixed it

none
