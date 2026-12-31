# 0x64bd90 ChainExplosion::ProcessTarget

<!-- tags: method/diagnostic -->

- Function: 0x64bd90 ChainExplosion::ProcessTarget
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: fixed
- Cause: float-codegen
- Best score: 222/222 (aligned_matching_bytes)
- Attempts: 5

## What differed

Two separate differences. First, with the smart-pointer header whose handle lookup is only declared
(`skyrim_shared/refs/BSPointerHandleSmartPointer.h`), the compiler reloaded the looked-up pointer from the
smart pointer's stack slot after every later call and used one callee-saved register fewer; the target
keeps the pointer in a register from the lookup to the release. Including the merged
`skyrim/ai/BSPointerHandleManagerInterface.h`, whose lookup body is visible, fixed this (the same effect
as the note for 0x150e090). Second, the timer test: the target branches on "greater than zero" so that a
timer that is not a number ends the wait; `fTimer <= 0.0f` gives the reversed compare with the other
unordered result.

## Spellings tried that did not help

- `if (fTimer <= 0.0f) { bWaiting = false; } else { result = true; }`: one compare with its operands reversed.
- `if (fTimer > 0.0f) { result = true; } else { bWaiting = false; }`: the right compare, but the blocks are laid out the other way round and the function grows.
- `fTimer = fTimer - afDelta;` against `fTimer -= afDelta;`: no change.

## Spelling that fixed it

```cpp
fTimer -= afDelta;
if (!(fTimer > 0.0f)) {
    bWaiting = false;
} else {
    result = true;
}
```

The redundant `bWaiting = false;` on the branch where the flag is already clear stays: the pinned image
writes the flag on that path, the compiler never adds a memory store the source does not make, and the
Fallout 4 sibling body has the same line, so the original source had it.
