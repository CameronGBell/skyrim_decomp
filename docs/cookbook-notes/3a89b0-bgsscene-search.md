# 0x3a89b0 BGSScene

<!-- tags: construct/loop, method/sibling, wall/register-schedule -->

- Function: 0x3a89b0 BGSScene
- Label: none
- Outcome: unsolved
- Cause: register-allocation
- Best score: 64/174 aligned matching bytes on 0x3a89b0 and 60/161 on 0x3a7580
- Attempts: 4

## What differed

The previous record for 0x3a89b0 described a trial on its sibling. We measured
both functions directly. In the best version the compiler merged the empty-array
exit with the failed search and updated the saved index in place. The target
copied the previous index before the predicate call and conditionally restored it.

## Spellings tried that did not help

- A shared search with a cached count and assignment only on a match scored
  highest on both functions.
- Using a conditional expression with an explicit not-found value or with
  the prior index as the fallback produced the same constant in both cases.
  Each version scored 52/174 on 0x3a89b0 and 41/161 on 0x3a7580.
- An explicit empty check and a do loop scored 43/174 on 0x3a89b0 and
  32/161 on 0x3a7580. The first function also changed how it read the flag,
  so this trial cannot isolate the effect of the loop on that function.

## Spelling that fixed it

none
