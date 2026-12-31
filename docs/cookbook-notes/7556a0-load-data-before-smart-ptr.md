# 0x7556a0 PlayerCharacter::Function7556a0

<!-- tags: wall/register-schedule, construct/loop, abi/calling-convention -->

- Function: 0x7556a0 PlayerCharacter::Function7556a0
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 271/271 (aligned_matching_bytes)
- Attempts: 10

## What differed
With the visible handle-lookup body marked `noinline` for its out-of-line definition, the function matched the exact 271-byte size and 74 of 78 instructions, differing only in a four-instruction block at the top of the loop body: the target loaded the backing array pointer and initialized the smart-pointer slot before computing the element address, whereas the candidate indexed through `operator[]` before initializing the smart-pointer slot.

## Spellings tried that did not help
- Calling an out-of-line lookup declaration without a visible body: prevented the compiler from seeing that the out-parameter does not escape (208 to 214 bytes).
- Passing `(*list)[i]` directly into the smart-pointer constructor: computed the element address before initializing the smart-pointer slot (259 of 271 bytes).
- Pointer arithmetic `list->data + i` inside the constructor argument: kept the same evaluation order (259 of 271 bytes).

## Spelling that fixed it
Load the backing pointer into a local right before constructing the smart pointer from `entries[i]`:

```cpp
auto* entries = list->data;
const ActorHandleSmartPointer7556a0 actor(entries[i]);
Actor* const actorPtr = actor.get();
```
