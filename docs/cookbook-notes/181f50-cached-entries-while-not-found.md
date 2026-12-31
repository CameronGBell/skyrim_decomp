# 0x181f50 ExtraUsedMarkers::Function181f50

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0x181f50 ExtraUsedMarkers::Function181f50
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 330/330 (aligned_matching_bytes)
- Attempts: 7

## What differed
A `for` loop with `break` produced a shorter body (299 of 330 bytes) with a different control-flow exit and register assignment. Switching to `while (!found && i < size)` matched all instructions except swapping the backing pointer load and the element index calculation right inside the loop head (326 of 330 bytes).

## Spellings tried that did not help
- `for` loop over index with `break` on match: changed register allocation and dropped the trailing flag check (299 bytes).
- `for` loop with `&& !found` in the condition: reversed the top-of-loop test order (342 bytes).
- `do ... while (!found)` with an internal bounds check: kept the pointer load and stride calculation swapped (326 bytes).

## Spelling that fixed it
Use `while (!found && i < usedMarkers.size10)` and cache the backing pointer into a local right before indexing:

```cpp
bool found = false;
std::uint32_t i = 0;
while (!found && i < usedMarkers.size10) {
    Entry_18d300* entries = usedMarkers.entries00;
    if (a_markerID == entries[i].tag04) {
        // compare actor handle when non-null, optionally remove entry, set found = true
    }
    ++i;
}
```
