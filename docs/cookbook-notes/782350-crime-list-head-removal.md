# 0x782350 Function782350

<!-- tags: wall/inlining, construct/destructor -->

- Function: 0x782350 Function782350
- Label: GUESS(low)
- Outcome: unsolved
- Cause: inlining
- Best score: 447/497 aligned matching bytes
- Attempts: 4

## What differed

Removing the first item from a nonempty crime list promotes its successor into the head.
The target calls the deleting destructor for the detached successor. Removing an interior
item instead cleans up its node in place. The draft combines the two cleanup paths.
The same distinction remained in 0x782900 on its first comparison (487/583 aligned
matching bytes). Both drafts were seven bytes short. That size difference alone does
not establish that fixing the deletion would close either match.

## Spellings tried that did not help

- Indexing the seven lists instead of using a range loop improved 0x782350 from 291/497
  to 447/497. It did not separate the deletion paths.
- Returning the head from a helper after removal left the score at 447/497.
- Using the list implementation that promotes the successor directly inside removal
  instead of delegating to RemoveHead also scored 447/497.
- The second function used the existing ProcessLists and Crime declarations. Look for
  evidence about the list instantiation before changing the traversal again.

## Spelling that fixed it

none
