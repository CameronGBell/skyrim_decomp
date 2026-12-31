# 0xc58b20 hkPackfileWriter::hkPackfileWriter

<!-- tags: construct/constructor, construct/serialization -->

- Function: 0xc58b20 hkPackfileWriter::hkPackfileWriter
- Label: EXE_RTTI
- Outcome: fixed
- Cause: instruction-order
- Best score: 448/448 aligned matching bytes
- Attempts: 6

## What differed
The empty operations tag affected the frame. The empty maps and arrays also initialized in a different order.

## Spellings tried that did not help
Brace initialization of the tag and aggregate initialization of the storage left differences. The first two comparisons reached 368/448 and 414/448.

## Spelling that fixed it
Use hkStringMapOperations() as the argument. Give the writer containers default constructors for the empty state so other users of the aggregate storage keep their existing initialization.
