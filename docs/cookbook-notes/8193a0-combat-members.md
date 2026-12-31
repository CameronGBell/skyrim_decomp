# 0x8193a0 Function8193a0

<!-- tags: method/diagnostic -->

- Function: 0x8193a0 Function8193a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 69/134 (aligned_matching_bytes)
- Attempts: 1

## What differed

The published group layout places the member array after the targets. The member lookup uses smaller records but the same read lock. A typed lookup with a borrowed handle produced the expected member stride and kept the count across iterations. The same issue appeared on the target lookup, so this was a single confirmation.

## Spellings tried that did not help

- The direct member count condition and a pointer to the current entry, with a break on equality, scored 69 of 134 aligned bytes. The borrowed handle and read guard did not restore the repeated count read.

- The read guard took a lock by reference and never cleared its pointer. Its release check was redundant. Do not copy that guard from this trial.

## Spelling that fixed it

none
