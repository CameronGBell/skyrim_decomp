# 0x5e5cb0 Obj5e5cb0::Function5e5cb0

<!-- tags: construct/loop -->

- Function: 0x5e5cb0 Obj5e5cb0::Function5e5cb0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 358/782 (aligned_matching_bytes)
- Attempts: 8

## What differed

Fast math agrees on the lower bounds. The entry loop branches straight to the first handle and uses different registers.

## Spellings tried that did not help

Tried a shared handle lookup, cached reference, flag visitor, state switch, and both floating point modes.

## Spelling that fixed it

Unsolved. The visitor result and its saved flag collapse into a single test.
