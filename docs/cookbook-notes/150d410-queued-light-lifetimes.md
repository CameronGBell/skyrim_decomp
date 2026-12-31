# 0x150d410 ShadowSceneNode::ProcessQueuedLights

<!-- tags: wall/register-schedule, construct/loop, construct/float -->

- Function: 0x150d410 ShadowSceneNode::ProcessQueuedLights
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 1994/2007 (aligned_matching_bytes)
- Attempts: 10

## What differed

Keep the add queue's end iterator by const reference. Compare the two removal queues with the end passed by value as in 0x150dbf0. That closed the 16-byte frame gap and placed the allocator correctly. Construct a three-coordinate point and use member-wise assignment as in 0x15121a0. Use explicit index removal and rebuild the cursor from the new size and buffer. The result has 549 instructions on both sides. All 649 register uses agree. Two thread-local offsets have corresponding relocations. The remaining difference is order. The target checks the active count before initializing the iterator to null. The candidate initializes first, then checks the count and assigns the buffer when nonempty.

## Spellings tried that did not help

Passing the end by value in all three queues put the allocator one slot too high. Naming the initial active count did not change the best code.

## Spelling that fixed it

none
