# 0xac01e0 Objac01e0::Functionac01e0

<!-- tags: wall/register-schedule -->

- Function: 0xac01e0 Objac01e0::Functionac01e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 91/607 (aligned_matching_bytes)
- Attempts: 3

## What differed

91/607. The queue traversal keeps different fields live and uses a shorter frame.

## Spellings tried that did not help

Used the shared queue, visited map and type cache, with nested and early-out visitor tests.

## Spelling that fixed it

Unsolved. The ring buffer may expose a combined front and removal helper.
