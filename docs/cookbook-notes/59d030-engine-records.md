# 0x59d030 Obj59d030::Function59d030

<!-- tags: wall/register-schedule -->

- Function: 0x59d030 Obj59d030::Function59d030
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 537/537 (aligned_matching_bytes)
- Attempts: 7

## What differed

The copy started before selecting the source text and the fallback set flags differently.

## Spellings tried that did not help

Aggregate string copy, repeated smart pointer reads, a single switch and combined status comparisons.

## Spelling that fixed it

Save the entry pointer and kind, copy the selected text into the owning request and switch on the remaining statuses with signed flags.
