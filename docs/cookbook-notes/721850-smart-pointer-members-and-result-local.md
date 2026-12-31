# 0x721850 ActorProcess::SetAnimationGraphManager721850

<!-- tags: wall/register-schedule, wall/inlining, construct/constructor -->

- Function: 0x721850 ActorProcess::SetAnimationGraphManager721850
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 410/410 bytes in compare
- Attempts: not counted; local scoring first, then the first compare passed

The function swaps a counted pointer, keeps the old one until the end and reads some values under a spin lock. The scores
below are from a local instruction-level scorer, with one change at a time to the matched source. They are a guide to what
matters, not compare results.

## What differed

Three small choices decide the registers of the whole function: which pointer the copy constructor tests, when the
assignment stores the new pointer, and whether the result goes through a local.

## Spellings tried that did not help

- Copy constructor that tests its own member after storing it: 0.87. Many registers change from the first lines on.
- Assignment that stores the new pointer before it adds the count: 0.99, one store in the wrong place.
- `return true` inside the block and `return false` at the end: 0.94. The two 16-bit results are stored directly, while
  the target copies each to another register first.
- Early return when there is no data: 0.88, with an extra exit near the start.
- A `bool` in place of the kept old pointer: 0.64.
- A lock guard whose destructor does not test its pointer: 0.99, two instructions short.

These made no difference: storing the pointer in the constructor's initializer list, and leaving `const` off the kept
pointer.

## Spelling that fixed it

The copy constructor tests the pointer of the other object. The assignment adds the new count, stores, and only then gives
up the old count. The function has one result local and one return:

```cpp
BSAnimationGraphManagerPtr(const BSAnimationGraphManagerPtr& a_other)
{
    ptr = a_other.ptr;
    if (a_other.ptr) {
        a_other.ptr->IncRef();
    }
}
```

Pitfall for review: a guard class that can never be empty makes its destructor test a dead test, which is a reason to set a
function aside. The self-review refused this function for that. `BSSpinLockGuard` in `skyrim/ai/Actor.h` can hand its lock
to another guard and is empty afterwards, so the test has a purpose there. The function matches with that class, and it
was accepted.
