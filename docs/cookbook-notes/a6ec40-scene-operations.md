# 0xa6ec40 Obja6ec40::Functiona6ec40

<!-- tags: wall/register-schedule -->

- Function: 0xa6ec40 Obja6ec40::Functiona6ec40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 338/486 (aligned_matching_bytes)
- Attempts: 4

## What differed

The stream state query inlines instead of using the imported method. The parser state then uses a different register.

## Spellings tried that did not help

Compared the stream state via good and boolean conversion, both GS options and an initially false result.

## Spelling that fixed it

Unsolved. Library inlining decisions may depend on the surrounding stream code.
