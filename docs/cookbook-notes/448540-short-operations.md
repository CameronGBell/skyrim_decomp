# 0x448540 BGSAIWorldLocationRefRadius::Function448540

<!-- tags: wall/register-schedule -->

- Function: 0x448540 BGSAIWorldLocationRefRadius::Function448540
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 134/134 (aligned_matching_bytes)
- Attempts: 5

## What differed

The base pointer did not survive the lookup in the same register. Two candidate headers also had incomplete or conflicting types.

## Spellings tried that did not help

Direct assignment to the base pointer after lookup, explicit false case, and accessing the marker type through TESForm.

## Spelling that fixed it

Use a nullable base from the smart pointer and a separate marker predicate while holding the reference.
