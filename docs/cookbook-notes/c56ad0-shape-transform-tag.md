# 0xc56ad0 hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart

<!-- tags: construct/vector, construct/constructor, construct/bitfield -->

- Function: 0xc56ad0 hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart
- Label: GUESS(low)
- Outcome: fixed
- Cause: operand-order
- Best score: 389/389 aligned matching bytes
- Attempts: 7

## What differed
The constructor copies a translation before writing a tag into its fourth lane. Ordinary vector assignment reached 384/389.

## Spellings tried that did not help
A memory copy of the vector reached 380/389.

## Spelling that fixed it
Store the four coordinates with _mm_storeu_ps, compare the three spatial coordinates with their tolerances and write the flag word through the fourth integer lane. This preserves the original translation for the comparison and keeps the tag in the vector.
