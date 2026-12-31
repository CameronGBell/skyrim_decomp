# 0x2fec00 SaveStorageWrapper::Function2fec00

<!-- tags: method/diagnostic -->

- Function: 0x2fec00 SaveStorageWrapper::Function2fec00
- Label: SaveStorageWrapper::Function2fec00
- Outcome: fixed
- Cause: branch-layout
- Best score: 139/139 (aligned_matching_bytes)
- Attempts: 5

## What differed

With the flush guard written inline, the empty-buffer edge jumped past the shared result test, skipping it entirely because the local result was known to still be zero. The target keeps that test on the path, so both edges converge on it. Giving the flush its own helper boundary that takes the already-loaded tail and start values as parameters made the skip edge land on the test again without changing any other instruction.

## Spellings tried that did not help

- `if (tail != head) { flush } if (result == 0) { ... }` written inline: the empty edge skipped the result test.
- Flattened `if (free < size && tail != head) { flush }` followed by the result test: the outer exit also skipped it.
- do/while, while(true)-break, goto-label and ternary spellings of the tail check: all folded to the same skip.
- Free-function flush helper taking self and the buffer: the first buffer loads changed registers.
- Member helper with no parameters: the first buffer loads changed registers.
- Computing the pending byte count first and guarding on it: the guard became a subtraction and the function shrank five bytes.

## Spelling that fixed it

A private flush helper on the wrapper takes the two cursor values already loaded for the free-space test, so the guard stays a plain compare and the shared result test stays reachable from the empty edge:

```cpp
result = FlushBuffer(cursor, bufferStart); // helper: if (a_tail != a_head) { ...Write... } return writeResult;
```
