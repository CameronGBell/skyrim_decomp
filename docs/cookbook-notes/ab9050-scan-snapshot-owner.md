# 0xab9050 hkTrackerScanSnapshot::hkTrackerScanSnapshot

<!-- tags: construct/constructor, wall/register-schedule -->

- Function: 0xab9050 hkTrackerScanSnapshot::hkTrackerScanSnapshot
- Label: EXE_RTTI
- Outcome: fixed
- Cause: instruction-order
- Best score: 460/460 aligned matching bytes
- Attempts: 4

## What differed
The first version stored the owner before acquiring its reference. The range array also needs to construct records in newly allocated storage.

## Spellings tried that did not help
Initializing the member from the pointer and adding a reference in the constructor body reached 446/460.

## Spelling that fixed it
Use a helper that acquires a reference to a non-null owner and returns it for the member initializer. Copy the range records with the shared array assign method.
