# 0x3ab2b0 BGSSceneActionDialogue::LoadSceneAction

<!-- tags: method/diagnostic, construct/loop, construct/switch -->

- Function: 0x3ab2b0 BGSSceneActionDialogue::LoadSceneAction
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: loop-shape
- Best score: 442/442 (aligned_matching_bytes)
- Attempts: 4

## What differed

The loop reads subrecords until an end mark, or until a read fails. The target tests at the top of the loop on every
turn and saves one register that nothing seems to use. The draft tested at the bottom and saved its registers at entry.

## Spellings tried that did not help

- `while (loaded)` with a return of the result at the end mark: tested at the bottom.
- `while (loaded && !done)` with a flag set at the end mark: a longer function, far from the target.

## Spelling that fixed it

The same flag, named first in the condition:

```cpp
bool done = false;
while (!done && loaded) {
    // read one subrecord; the end mark sets done
}
return loaded;
```

This is cookbook rule 35 with one more finding: the order of the two conditions decides.

Three smaller findings from the same family of loaders:

- 0x38e810: one `bool` result, set in the cases and returned once after the switch, saved a register only where it is
  needed. Returning from inside the cases saved it at entry.
- 0x38b2f0: a byte that indexes an array twice, with a call in between, had to be copied to a 32-bit local first.
- 0x391600: the old list had to be tested for null before the array delete, because its class has its own delete.
