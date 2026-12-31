# 0x1355260 Function1355260

<!-- tags: construct/allocation, construct/constructor, construct/vector -->

- Function: 0x1355260 Function1355260
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: inlining
- Best score: 73/73 (aligned_matching_bytes)
- Attempts: 1

## What differed

The earlier attempts at 0x1355260 and 0x136ad90 lost the second update of the empty buffer. All three factories need a vector constructed and then cleared. Only the two short records also need the unused character space zeroed.

## Spellings tried that did not help

The earlier records describe flat zeroing or a vector member alone. Neither accounts for both the extra clear and the difference in the inline space. The following forms passed on the first comparison here.

## Spelling that fixed it

Use the existing EmptyText139e8f0 constructor, which explicitly clears the vector. At 0x1355260 and 0x1356930, value-initialize a record whose only member is EmptyText139e8f0<40>. Its implicit default constructor permits initial zeroing of the whole record. At 0x136ad90 construct EmptyText139e8f0<256> directly. Its user-provided constructor sets just the first inline character. Use placement construction with the existing allocation hook in both cases.
