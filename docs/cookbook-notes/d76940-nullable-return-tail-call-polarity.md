# 0xd76940 Functiond76940

<!-- tags: wall/control-flow, abi/calling-convention -->

- Function: 0xd76940 Functiond76940
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: branch-layout
- Best score: 21 of 21 bytes (branch polarity mismatch) before the fix
- Attempts: 3

## What differed

This wrapper loads a nullable target pointer from a host object and either returns early when null or forwards the target and a 32-bit host field to a tail-called helper. Modeling the wrapper as returning `void` compiled to the exact same size (21 bytes) but inverted the branch polarity so the early return sat at the end rather than inline after the null check.

## Spellings tried that did not help

- `void` return type with `if (void* target = a_host->ptr8) { Callee(target, a_host->val10); }`: 21 of 21 bytes, inverted branch.
- `void` return type with `if (!target) { return; } Callee(target, a_host->val10);`: 21 of 21 bytes, still inverted.

## Spelling that fixed it

Declaring both the wrapper and the tail-called helper to return `void*` and returning `nullptr` on the null path lets the compiler reuse the zeroed pointer register as the return value with an inline early return, matching all 21 bytes.

```cpp
void* Functiond76940(const Hostd76940* a_host)
{
    void* target = a_host->ptr8;
    if (!target)
    {
        return nullptr;
    }
    return Callee(target, a_host->val10);
}
```
