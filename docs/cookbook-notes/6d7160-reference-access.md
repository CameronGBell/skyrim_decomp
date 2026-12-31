# 0x6d7160 TESObjectREFR_6d7160::TestEffects

<!-- tags: wall/register-schedule -->

- Function: 0x6d7160 TESObjectREFR_6d7160::TestEffects
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 827/827 (aligned_matching_bytes)
- Attempts: 4

## What differed

The distance calculation read the scale at a different point relative to the second radius query.

## Spellings tried that did not help

A literal scale was hoisted out of the loop. A global used in the radius expression was loaded after the query.

## Spelling that fixed it

Read the global distance scale in a local before the second radius query, then use the saved value for the conversion.
