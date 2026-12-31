# 0x818d00 Function818d00

<!-- tags: method/diagnostic -->

- Function: 0x818d00 Function818d00
- Label: GUESS(low)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 78/134 (aligned_matching_bytes)
- Attempts: 1

## What differed

The published group layout identifies the target array and the lock. Searching the typed target entries under a read guard produced the expected overall length only when testing for an existing result first. It still kept the array count across iterations and selected the result differently. Equal length alone did not identify a better accessor. The three comparisons here included two edits confined to the header, so the task counted one attempt.

## Spellings tried that did not help

- A typed lookup with a handle passed by value, an entry pointer and a break on a hit scored 48 of 134 aligned bytes.
- Borrowing the handle instead left that score unchanged.
- Testing for absence first and reading the backing pointer inside the loop improved this draft to 78 of 134 but changed the selection of a hit.

- The read guard took a lock by reference and never cleared its pointer. Its release check was redundant. Do not copy that guard from this trial.

## Spelling that fixed it

none
