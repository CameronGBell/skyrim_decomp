# 0x4c07c0 NavMesh::Function4c07c0

<!-- tags: wall/register-schedule -->

- Function: 0x4c07c0 NavMesh::Function4c07c0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 49/49 after the class-type countdown; 28/49 before it
- Attempts: 5

## What differed

The whole loop matched in size and instruction order; only the two live loop variables were assigned to each other's registers. The target keeps the entry cursor in the object-pointer register and counts down in the accumulator. With a plain count local the compiler produced the opposite order, so 21 of 49 bytes differed and every byte away from the loop was already exact.

## Spellings tried that did not help

- Plain `std::uint32_t` count decremented in a do-while: the counter stayed 32-bit and the registers stayed swapped.
- A `std::uint64_t` local for the count: right width (a 64-bit decrement), still the swapped order (28/49).
- A one-member struct around the entry pointer only: no change; the cursor member still took the accumulator.

## Spelling that fixed it

Wrap the remaining count in a one-member class-type local with a method that advances it (cookbook rule 71), and keep the cursor a plain pointer:

```cpp
struct EntryCountdown4c07c0
{
    std::uint64_t remaining;
    bool Advance() { return --remaining != 0; }
};
EntryCountdown4c07c0 remaining{ a_count };
do {
    entry->lo = 0;
    entry->hi = 0;
    ++entry;
} while (remaining.Advance());
```
