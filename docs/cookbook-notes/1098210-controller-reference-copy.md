# 0x1098210 CopyControllers

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x1098210 CopyControllers
- Label: GUESS(low)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 427/443 aligned matching bytes
- Attempts: 5

## What differed
The lock and resize operations agreed. In the copy loop the compiler shared the scaled index between the source and destination, changing the order of the pointer loads.

## Spellings tried that did not help
Assigning the raw controller pointer through the counted pointer operator improved the score from 401/443 to 427/443. Naming the destination first or indexing through an accessor did not close the gap.

## Spelling that fixed it
none
