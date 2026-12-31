# 0x7fd020 Projectile::RunTargetPick

<!-- tags: wall/inlining, construct/destructor, construct/float -->

- Function: 0x7fd020 Projectile::RunTargetPick
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: unsolved
- Cause: inlining
- Best score: 390/2562 (aligned_matching_bytes)
- Attempts: 4

## What differed

Run 2 reached 390/2562 at 2407 bytes. It saved one fewer general register and left the collector destructor out of line. Run 4 recovered more of the cleanup but scored 377/2562. Neither reached the unwind check. The shooter reference and the temporary hit collector have different lifetimes. Isolate their cleanup scopes first. The six conversions to double in the bounds checks persisted with fabsf and deserve a separate test.

## Spellings tried that did not help

Normalized the forward column and filled ray lanes directly. Using fabsf tied the best. Explicit overflow cleanup in the collector scored lower.

## Spelling that fixed it

none
