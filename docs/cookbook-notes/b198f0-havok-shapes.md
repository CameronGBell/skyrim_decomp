# 0xb198f0 Objb198f0::Objb198f0

<!-- tags: construct/loop -->

- Function: 0xb198f0 Objb198f0::Objb198f0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 556/811 (aligned_matching_bytes)
- Attempts: 6

## What differed

The loops and frame had the expected size but the source shared a different register with the third and fourth arrays.

## Spellings tried that did not help

Tried a shared copy routine, four direct loops, a retain helper, separate source types, cached sizes and two copy signatures.

## Spelling that fixed it

Unsolved. Several references and counts compete for preserved registers across array growth and object retention.
