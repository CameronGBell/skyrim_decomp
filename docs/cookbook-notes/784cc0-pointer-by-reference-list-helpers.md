# 0x784cc0 ProcessLists::Function784cc0

<!-- tags: wall/inlining, wall/register-schedule, construct/loop -->

- Function: 0x784cc0 ProcessLists::Function784cc0
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 412/412 bytes in compare
- Attempts: not counted; local scoring first, then the first compare that compiled passed

The loop walks an array of smart pointers, picks the effects of one kind and moves some of them to the garbage
collector. The scores below are from a local instruction-level scorer, with one change at a time to the matched source.
They are a guide to what matters, not compare results.

## What differed

The target keeps the raw effect pointer in a stack slot and reads it back from there after the type test and again for
the removal. A draft that passes the pointer by value keeps it in a register for the whole loop body, so the
reloads, one null test and the place of the other locals all differ.

## Spellings tried that did not help

- Type check helper taking the pointer by value: 0.90. The result is picked with a conditional move, not a branch.
- Type check written in the loop, without a helper: 0.93, with the same conditional move.
- Removal helper taking the effect by value: 0.84. The stack slot and the null test of the holder disappear.
- Removal written in the loop, without a helper: 0.84.
- Removal without a smart pointer that holds the effect until the collector has it: 0.73.
- Place after the removal without a check for an empty array: 0.83. With `End()` for the empty case: 0.74.
- Leaving out the test for an empty list before the loop, or writing the iterator on the left of the loop test: 0.99 each.

## Spelling that fixed it

Two inlined helpers that take the pointer as a reference to a const pointer, as a container's own members do for their
element type, and a place helper that gives null for an empty array:

```cpp
static inline BSTempEffectParticle* AsParticleEffect(BSTempEffect* const& a_effect);
Iterator IteratorAt(std::uint32_t a_index) { return Iterator(QSize() == 0 ? nullptr : QItems() + a_index); }
Iterator RemoveToGarbage(Iterator a_position, BSTempEffect* const& a_effect);  // holds, removes, then hands over
```

Both helpers need the reference: changing only one of them loses the match. Pitfall: try the parameter types of the
inlined helpers before the order of statements in the loop. An earlier give-up record for this function lists about 140
variants of the accessors and the iterator.
