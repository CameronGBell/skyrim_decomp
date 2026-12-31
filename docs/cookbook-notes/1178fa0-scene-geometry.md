# 0x1178fa0 Obj1178fa0::Function1178fa0

<!-- tags: abi/exception -->

- Function: 0x1178fa0 Obj1178fa0::Function1178fa0
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 506/506 (aligned_matching_bytes)
- Attempts: 4

## What differed

The derived line changed constructor use. Unsized deletion left a shorter cleanup and a local sized overload had no mapped symbol.

## Spellings tried that did not help

Tried a derived line, then a shared line allocator with unsized and sized local deletion.

## Spelling that fixed it

Keep the engine allocator on the shared line and let construction failure use the global sized delete.
