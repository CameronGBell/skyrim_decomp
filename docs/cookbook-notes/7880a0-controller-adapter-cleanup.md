# 0x7880a0 Function7880a0

<!-- tags: method/diagnostic -->

- Function: 0x7880a0 Function7880a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 188/262 aligned matching bytes
- Attempts: 2

## What differed

The inline destructor version has the expected 262 bytes. The actor and controller still exchange register assignments as in the direct visitor at 0x7881b0.

## Spellings tried that did not help

Giving the stack adapter an explicit empty inline destructor cleared the exception-state diagnostic without changing the length. Declaring the destructor out of line added ten bytes. Limiting the controller copy to the condition did not help. The comparator counted two body revisions across five comparisons including header and inline helper changes.

## Spelling that fixed it

none
