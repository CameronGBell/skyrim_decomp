# 0x1082cf0 bhkShape::LoadBinary

<!-- tags: method/diagnostic -->

- Function: 0x1082cf0 bhkShape::LoadBinary
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: constant-folding
- Best score: 58/78 aligned matching bytes
- Attempts: 3

## What differed

The candidate carries the material through the byte swap. Direct assignment gave the same score as the redundant empty-material test and is used in the draft.

## Spellings tried that did not help

Read the material after converting the settings to native byte order, handle the empty value and clear the stored word. Copying through the material enum and then trying a value object with an explicit default gave the same result.

## Spelling that fixed it

none
