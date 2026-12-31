# 0xc6e6b0 Objc6e6b0::Functionc6e6b0

<!-- tags: wall/register-schedule -->

- Function: 0xc6e6b0 Objc6e6b0::Functionc6e6b0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 680/680 (aligned_matching_bytes)
- Attempts: 5

## What differed

The final whitespace call was duplicated and register saves moved across case labels.

## Spellings tried that did not help

Used separate whitespace handling per branch and compared local and helper forms of the node append.

## Spelling that fixed it

Use a node append helper, return directly on errors and consume trailing whitespace once after the switch.
