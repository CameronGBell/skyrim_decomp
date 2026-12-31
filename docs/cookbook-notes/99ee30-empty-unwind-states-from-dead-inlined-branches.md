# 0x99ee30 MapMenu_99ee30::sub_1408E7530

<!-- tags: abi/exception, wall/inlining -->

- Function: 0x99ee30 MapMenu_99ee30::sub_1408E7530
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: inlining
- Best score: all code bytes equal, only the exception data differed
- Attempts: 9

## What differed
Every instruction matched, but the target's unwind map had extra states without an action that no address uses.
They cannot come from the code that is left. They are what remains of a branch the compiler removed after inlining:
a callee was called with constant arguments (null, false, zero or an enum value), and the branch those constants
rule out holds a `new`, a lock guard or a local with a destructor. The state map is built before the branch goes away.

## Spellings tried that did not help
- Writing by hand only the part of the callee that survives: the code matches, the states are missing.
- `noexcept` changes, extra scopes and extra guards in the caller: they add states with an action or in another order.

## Spelling that fixed it
Find the callee. It is often a function of its own in the image and already matched, and the caller frequently has a
second, not inlined call to it. Make its complete body visible as an `inline` function and call it with the constants.
Here that is the merged 0x99bbf0 (`MapMenu::sub_1408E4360`) called with a false flag, which rules out the branch holding
an `AutoMemContext`. The same step closed 0x2343b0, which inlines the merged `InventoryChanges::FindEntry` with two zero arguments.

A second check for the same symptom: an early exit out of a scope that holds an object with a destructor.
