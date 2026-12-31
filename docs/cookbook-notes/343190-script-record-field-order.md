# 0x343190 Script::Load

<!-- tags: construct/serialization, construct/switch, wall/register-schedule -->

- Function: 0x343190 Script::Load
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 1097/1097 (aligned_matching_bytes)
- Attempts: 1

## What differed

The previous give-up reported an early load and a missing reload around big-endian IDs. Other loaders already have the same read, swap and store sequence. BGSConstructibleObject::Load was the useful peer. The shared string and form declarations also changed, so the effect of the swap alone was not isolated.

## Spellings tried that did not help

The earlier draft assigned a byte-swapped value back to the ID. The revised loader passed on its first comparison.

## Spelling that fixed it

Read into ordinary 32-bit locals. When the file is big-endian, call ByteOrder::Swap on the value in place. Use FormIDStorage::Store for the unresolved form and quest, but keep the variable index as an integer.
