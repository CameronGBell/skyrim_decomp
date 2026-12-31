# 0x757470 PlayerCharacter::Function757470

<!-- tags: abi/exception, construct/destructor, wall/inlining -->

- Function: 0x757470 PlayerCharacter::Function757470
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 287/287 (aligned_matching_bytes)
- Attempts: 5

## What differed

By run 5 the candidate already had identical instructions outside relocated fields (distance 0), but verification failed on exception metadata (`eh-data-mismatch`): first `FuncInfo.max_state`, then `FuncInfo.n_ip_map`. The temporary string destructor needed a terminate state covering the heap-free call.

## Spellings tried that did not help

- Calling the heap manager ensure and free functions directly inside the temporary string destructor (`max_state` mismatch).
- Changing local variable placement without marking the free helper `noexcept` (`n_ip_map` mismatch).

## Spelling that fixed it

Move the ensure-and-free sequence into a `static inline` helper marked `noexcept` (with a comment explaining the target terminate state) and call it from the temporary string destructor:

```cpp
// Helper to release a buffer through the global heap manager.
// noexcept: the target's exception data has a terminate state covering this call
static inline void MemFreeHelper757470(void* a_ptr) noexcept
{
    if (g_memMgrState757470 != 2u) {
        MemEnsure757470(g_memMgr757470, &g_memMgrState757470);
    }
    MemFree757470(g_memMgr757470, a_ptr, false);
}
```
