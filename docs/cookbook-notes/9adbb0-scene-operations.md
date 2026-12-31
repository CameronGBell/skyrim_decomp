# 0x9adbb0 Obj9adbb0::Dispatch

<!-- tags: wall/register-schedule -->

- Function: 0x9adbb0 Obj9adbb0::Dispatch
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 302/466 (aligned_matching_bytes)
- Attempts: 2

## What differed

Compiled output differs in the empty slot scan and event reference lifetime.

## Spellings tried that did not help

Returned Boolean values to finished script calls, then walked occupied event slots with registration pointers.

## Spelling that fixed it

Unsolved. The event table iterator may encapsulate its initial scan.
