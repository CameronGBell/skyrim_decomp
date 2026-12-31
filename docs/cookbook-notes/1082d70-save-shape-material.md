# 0x1082d70 bhkShape::SaveBinary

<!-- tags: method/diagnostic -->

- Function: 0x1082d70 bhkShape::SaveBinary
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 68/122 aligned matching bytes
- Attempts: 3

## What differed

The candidate reuses the material across the first byte swap. Copying it through an enum did not resolve the difference.

## Spellings tried that did not help

Store the material and swap it on both sides of the base save for files of the other byte order. Copying through the material enum and writing through a value object both tied the direct assignment.

## Spelling that fixed it

none
