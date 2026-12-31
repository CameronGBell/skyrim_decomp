# 0xec7de0 RegisterArchiveNames

<!-- tags: wall/inlining -->

- Function: 0xec7de0 RegisterArchiveNames
- Label: GUESS(low)
- Outcome: unsolved
- Cause: inlining
- Best score: 0/10 (aligned_matching_bytes)
- Attempts: 4

## What differed

The archive parser at 0xec9990 ignores its second parameter. Its caller forwards the input and another address with a tail call. The merged declaration suggests a variable argument list, but the variable argument wrapper saves argument registers and makes an ordinary call.

## Spellings tried that did not help

An empty visitor passed by reference also prevents a tail call. Building the wrapper in the parser unit instead expanded the parser in the caller. Preserving the separate parser boundary brought back the register saves.

## Spelling that fixed it

Unsolved. Establish the caller signature independently before relying on the annotation in the parser header. The earlier label is a hypothesis.
