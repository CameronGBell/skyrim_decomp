# 0x930040 GiftMenu::OpenMenu_Impl

<!-- tags: wall/inlining, abi/calling-convention -->

- Function: 0x930040 GiftMenu::OpenMenu_Impl
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: inlining
- Best score: 172/182 aligned bytes (46/46 instructions, exact size)
- Attempts: 10

## What differed
Writing the handle creation directly in the caller placed the first handle temporary in caller home space instead of the local stack frame, which prevented the final UI message queue call from becoming a tail jump (183 vs 182 B). Returning the handle from an inline helper restored the tail jump and exact length (182/182 B), leaving only the two stack frame offsets swapped between the two handle temporaries.

## Spellings tried that did not help
- Early return when the pending callback is non-null: duplicated the epilogue (187 vs 182 B).
- Flipping to `if (!g_pendingCallback) ... else if (cb)`: fixed block order (163/182 B, 183 vs 182 B).
- Declaring `RefHandle handles[2]` or paired local variables: lost the tail jump (183 vs 182 B).
- Saving the return value of `MakeHandle` in named locals before assigning globals: grew to 190 B.
- Moving the pending callback assignment inside `if (cb)` with `MakeHandle`: jumped to 172/182 B (exact 182/182 B, tail jump matched).

## Spelling that fixed it
none
