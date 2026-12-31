# 0xfc3160 Objfc3160::Functionfc3160

<!-- tags: construct/switch -->

- Function: 0xfc3160 Objfc3160::Functionfc3160
- Label: GUESS(low)
- Outcome: unsolved
- Cause: switch-lowering
- Best score: 101/553 (aligned_matching_bytes)
- Attempts: 5

## What differed

The cursor flag test moves to the loop tail. Dispatch becomes a comparison tree when the terminal state shares the default path.

## Spellings tried that did not help

Tried a retained queue item, a state loop with a completion flag, explicit terminal state, interlocked transitions and shared events.

## Spelling that fixed it

Unsolved. Separate handling of the last state produces a jump table but would retry unknown states instead of finishing them.
