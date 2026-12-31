# 0xc581a0 TriangleBounds

<!-- tags: construct/float, wall/register-schedule -->

- Function: 0xc581a0 TriangleBounds
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 487/487 aligned matching bytes
- Attempts: 9

## What differed
The mesh stores triangles with three possible index widths. Both the vertex address calculations and the initial bounds affected the comparison.

## Spellings tried that did not help
Caching the vertex base and stride changed the order of address calculations. Loading the initial bound from an external vector or using a literal sign mask also left differences.

## Spelling that fixed it
Use a helper templated on the index type and multiply the vertex stride directly by each index. Broadcast the large positive float for the minimum and flip its signs with the shared sign vector for the maximum.
