# 0xd69100 ArraySplice

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0xd69100 (presumably the native function of Array.splice)
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 510 of 747 aligned matching bytes, at the right size and instruction count
- Attempts: 2

## What differed

The calls and the size agree on the types of the merged GASArrayProto_d67a50.h, and so does the control flow, except that
the target adds the size to a negative start behind a branch. The registers do not agree:
this source keeps one zero in a register for the whole function, and the target makes a new one before the loop that moves
the elements down. That shifts the start index, the array and the element pointers to other registers.

## Spellings tried that did not help

- 32-bit and 64-bit counters in the loop that deletes the elements, and 64-bit parameters for the whole removal.
- A pointer to the element in place of an index in the loop that moves them.
- Other argument orders of the clamp, own templates for it, and reading the size again.

## Spelling that fixed it

None yet, but one step helped a lot: `std::min(std::max(start, 0), size)` and `std::max(count, 0)` instead of `if`
statements gave the right size. The draft is in `drafts/sse-steam-1-7-104/d69100.cpp`. The removal is an inlined copy of
0xd6d290, which has no unit yet; matching that first should show how it clears a slot.
