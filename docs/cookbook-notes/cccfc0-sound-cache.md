# 0xcccfc0 BSAudioManager::SetCaching

<!-- tags: wall/control-flow -->

- Function: 0xcccfc0 BSAudioManager::SetCaching
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 340/356 aligned matching bytes before the first pass
- Attempts: 4

## What differed
Disabling the cache drains a circular list. A raw node pointer let the compiler fold away the empty-list branch.

## Spellings tried that did not help
Changing the local node handling while keeping a raw iterator did not recover that branch.

## Spelling that fixed it
Return a small iterator by value from Begin. It holds the first node or null when there is no sentinel. Let Erase unlink the current node and advance the iterator before the caller releases the sound.
