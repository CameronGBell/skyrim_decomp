# 0x10b8f40 hkRagdollConstraintCinfo::LoadBinary

<!-- tags: method/diagnostic -->

- Function: 0x10b8f40 hkRagdollConstraintCinfo::LoadBinary
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 1126/1126 aligned matching bytes
- Attempts: 3

## What differed

Older files need both pivots converted to the current length unit. The prior record reported extra vector copies in this block.

## Spellings tried that did not help

The earlier record tried a scalar parameter and a vector factor passed by value. The new comparison did not repeat those tests.

## Spelling that fixed it

Construct one VectorFactor for the whole conversion and pass it to both pivot operations by const reference. This passed locally on the first comparison and after sharing the helper. The two hinge readers still load the factor differently, so check each reader separately.
