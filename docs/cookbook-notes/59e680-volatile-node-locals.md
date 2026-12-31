# 0x59e680 SynchronizedQueue::LockFreeQueueInterface::Pop

<!-- tags: method/sibling, wall/register-schedule -->

- Function: 0x59e680 SynchronizedQueue<TextureCreator::createTask*>::LockFreeQueueInterface::Pop
- Label: EXE_RTTI, SYMBOLS(tesv-2013-map), GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 342/342 bytes, only with the node locals described below, which cannot be kept
- Attempts: 11

## What differed

Earlier give-ups for 0x19cf80 and 0x19d160, which have the same body for a counted pointer, say that the original keeps both node locals in memory
between all uses. In 0x59e4c0, which calls this function inline, one store of the empty exit was in the wrong place.

## Spellings tried that did not help

- For the empty exit of 0x59e4c0: a flag, other orders of the stores, other forms of the return.
- For 0x19cf80 and 0x19d160 (still unsolved): assigning `nullptr` through an overload for plain pointers, other orders of the assignment
  steps, other recipes.

## Spelling that fixed it

None that can be kept.

If the two node locals are volatile, or have a small pointer class with a volatile member, 0x59e680 has the same code as the original. That is no
solution: code rule R17 refuses a volatile local, a class invented only to carry it gets around the rule, and nothing explains why locals that no
other thread sees should be volatile. 0x59e4c0 needs in addition a second clearing of the value that can never matter. Both functions stay open
until the real type of the node locals is known.

A lead for 0x19cf80 and 0x19d160: clearing a smart pointer inside the loop with a temporary (`value = T()`) reserves a stack slot for the
temporary even though its code disappears, and the loop is then no longer aligned, as in the original. One more such slot seems to be missing.
