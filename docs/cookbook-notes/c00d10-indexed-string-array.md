# 0xc00d10 hkIndexedStringArray::ctor

<!-- tags: construct/constructor, construct/allocation, wall/inlining -->

- Function: 0xc00d10 hkIndexedStringArray::ctor
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 178/178 (aligned_matching_bytes)
- Attempts: 4

## What differed

The array can grow beyond its initial stack allocation. The owner saves the original pointer
and capacity separately from the current array. Giving that storage a nested constructor
left a separate call where the owner should allocate the initial buffer itself.

## Spellings tried that did not help

- Defining the nested constructor inside the class still left the extra call.
- Saving the allocation to the original-buffer field first and copying it to the array changed the assignment order.

## Spelling that fixed it

Start the array empty with `m_texts(nullptr)` and initialize the saved capacity in the owner.
Assign the allocation directly to the array, then save its initial pointer before appending.
The same spelling worked for the second constructor at 0xc00dd0.

```cpp
m_texts._data = a_count ? TakeStackArray<hkStringPtr>(a_count) : nullptr;
initialBuffer = m_texts._data;
m_texts._capacityAndFlags = a_count | hkArray<hkStringPtr>::kDontDeallocate;
```
