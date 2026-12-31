# 0xb45750 hkpConvexListShape::CastRayImpl

<!-- tags: abi/virtual, construct/loop, wall/inlining -->

- Function: 0xb45750 hkpConvexListShape::CastRayImpl
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: inlining
- Best score: 276/307 aligned matching bytes before the first pass
- Attempts: 6

## What differed
The convex list and the shape collection both cast a ray at each child. Moving the collection's child helper to the container base let the new function pass, but changed the existing collection function's hash.

## Spellings tried that did not help
The shape collection's return expression after the timer did not reproduce the convex list result. Sharing the child helper through the secondary base failed the dependent check.

## Spelling that fixed it
Leave the original helper in the collection. In the convex list, use the shared shape buffer and store the child call result as an `hkBool`. After writing the hit key, construct the `hkBool` result before ending the timer. The new comparison and both dependent hash checks passed.
