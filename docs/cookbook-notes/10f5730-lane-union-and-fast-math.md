# 0x10f5730 AddEdgePlanes10f5730

<!-- tags: construct/vector, construct/float, wall/register-schedule -->

- Function: 0x10f5730 AddEdgePlanes10f5730
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 926/926 bytes; native local comparator PASS
- Attempts: 5

## What differed

A loop over the edges of a convex hull that keeps the distance of a plane in the fourth lane of a vector. Three small places resisted: the
fourth lane was stored before the next list item was read, an array index was read once instead of twice, and an append computed its address
in another way.

## Spellings tried that did not help

- Reaching the fourth lane through a cast of the vector to a float pointer: the store comes too early.
- Taking the neighbour from one local for both the compare and the plane lookup: its index is read only once.
- A lookup helper that takes the edge instead of the triangle: many registers change.

## Spelling that fixed it

- The vector is a union of `__m128 quad` and `float lanes[4]`, with `GetW` and `SetW` members.
- A dot product becomes a number through `_mm_store_ss` into a local, which gives the store and the reload of the original.
- The compare uses a local for the neighbour, the plane lookup asks the edge for its neighbour again.
- The append writes with `_mm_store_ps` to the lanes of the new item.

Fast floating point flags (recipe `msvc-19.00.23918-o2-fpfast-noeh-root-includes`) let more natural spellings match here. In 0xc98fd0, a
relative with the same compiler, tests written as `distance > 0.0f` match only with them.

The match is sensitive to things that should not matter: taking the size of the text buffer from a constant in an included header instead of
a constant declared in the function changes the order of two instructions near the vector code. Compare again after every tidy-up.
