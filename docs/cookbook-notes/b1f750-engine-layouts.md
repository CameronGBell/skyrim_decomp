# 0xb1f750 Objb1f750::Functionb1f750

<!-- tags: construct/float -->

- Function: 0xb1f750 Objb1f750::Functionb1f750
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 392/392 (aligned_matching_bytes)
- Attempts: 5

## What differed

Eager conversion read the input on both paths. Direct writes changed the short and floating point conversions.

## Spellings tried that did not help

Shared binding switch, eager boolean read, deferred integer read and casts directly to the destination member type.

## Spelling that fixed it

Keep a reference to the full variable word. Convert through the shared hkBool when writing each numeric member.
