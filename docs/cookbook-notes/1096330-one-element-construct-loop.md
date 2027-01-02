# 0x1096330 hkpAllCdPointTempCollector::AddCdPoint

<!-- tags: construct/loop, construct/allocation -->

- Function: 0x1096330 hkpAllCdPointTempCollector::AddCdPoint
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: loop-shape
- Best score: 197/197 bytes on the first compare; the earlier drafts were only scored locally
- Attempts: 1

## What differed
The target had filler before a place that nothing seemed to loop back to, right after the array grew by one.
Everything else was equal.

## Spellings tried that did not help
- Returning the new element without constructing it.
- A single placement construction of the new element.

## Spelling that fixed it
Construct the new element through a helper for a block of elements, with a count of one. That the library has such
a helper is a guess. The loop
goes away, but its aligned start stays:

```cpp
ConstructElements(array._data + array._size, 1);
```

Filler in front of a place without a jump back is a hint for a loop that ran a constant single time.
The merged GeometryCollector_10abd30.h and PackfileSectionHeader_ca15f0.h have the same helper.
