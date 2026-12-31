# 0x2e2a50 TESObjectREFR::Function2e2a50

<!-- tags: wall/inlining -->

- Function: 0x2e2a50 TESObjectREFR::Function2e2a50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 729/1185 (aligned_matching_bytes)
- Attempts: 6

## What differed

A reference parameter fixes the graph test, but TLS register assignment and playback branches still differ.

## Spellings tried that did not help

Tried named or inline sequence playback, separate 3D roots, a predicate helper and reference arguments for the graph test.

## Spelling that fixed it

Unsolved. Separate helper scopes around the sequence names may affect saved registers.
