# 0x23bcd0 InventoryChanges::AddCountToExistingEntry

<!-- tags: wall/inlining, abi/exception -->

- Function: 0x23bcd0 InventoryChanges::AddCountToExistingEntry
- Label: GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 82/82 aligned matching bytes, local comparator pass
- Attempts: 6 including the baseline and four rechecks

## What differed
A direct walk over the entry list lacked part of the stack frame. The separately
reconstructed lookup at 0x234120 supports an optional reference form ID. That path
uses a smart pointer with a destructor.

## Spellings tried that did not help
The direct list walk and conditional count update in the original draft scored 58/82.

## Spelling that fixed it
Use the existing lookup as an inline member, pass zero for the optional ID, and
update the count on a non-null result. The reference search folds away here, but
the frame now agrees. Look for a real out-of-line helper with a wider contract when
a simple caller appears to have extra exception-handling space.
