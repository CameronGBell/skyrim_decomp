# 0xb34670 hkpCollisionDispatcher::RegisterShapeInheritance

<!-- tags: construct/loop, wall/inlining -->

- Function: 0xb34670 hkpCollisionDispatcher::RegisterShapeInheritance
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 239/248 aligned matching bytes before the fix
- Attempts: 4

## What differed
The dispatcher removes earlier registrations for a pair of shape types before appending that pair. The order of the remaining registrations must be preserved. The shift of the trailing entries and the outer search differed.

## Spellings tried that did not help
Changing the removal loop alone left a difference in how the search reached the two fields.

## Spelling that fixed it
Bind the current entry to a reference and test both fields through it. Put the ordered removal in an inline function on the pair array. It copies one shape type at a time and relies on the two fields being consecutive 32-bit integers on this compiler.
