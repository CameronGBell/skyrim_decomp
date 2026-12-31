# 0x10fd5b0 hkgpConvexHullImpl::flushPending

<!-- tags: method/sibling, sibling/fo4, wall/register-schedule -->

- Function: 0x10fd5b0 hkgpConvexHullImpl::flushPending
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 5200/6616 aligned matching bytes (78.60%), candidate size 6657
- Attempts: 7 counted attempts across 10 working comparisons

## What differed

The best score uses the prepared task for symbol bindings. A standalone draft replay scored 5024/6616 with more unresolved references. Both produced the same code hash and size.

The draft builds a tetrahedron from the pending vertices and joins each new vertex to the exposed boundary.
The best version is 41 bytes longer than the target. Differences remain in vertex copies, the boundary walk and pending storage cleanup.
Using the scalar plane offset together with a broadcast sign test reached 5076/6616.
Aligning the pool slot and returning the placement construction result together reached 5200/6616.
Register allocation is a hypothesis. The comparison also flags differences in field access.
Check the temporary vertex and triangle copies for reads of uninitialized fields before using this as an implementation.

## Spellings tried that did not help

- Building a vector from three separately converted components reached 3859/6616. Constructing it directly from the three coordinates reached 4503/6616.
- Making the edge number unsigned with a signed accessor and changing the capacity cleanup together dropped the best result to 5046/6616. The effects of the two edits are not isolated.

## Spelling that fixed it

none
