# 0x2afb20 TESGrassManager::BuildLayerRecords

<!-- tags: wall/inlining, construct/loop, abi/virtual -->

- Function: 0x2afb20 TESGrassManager::BuildLayerRecords
- Label: GUESS(low)
- Outcome: unsolved
- Cause: inlining
- Best score: 772/2131 (aligned_matching_bytes)
- Attempts: 6

## What differed

A single initializer stayed out of line for the default texture. Smaller helpers restored the property reads in both loops. The best build still uses the current record for the density sum where the target indexes the output array again. Check the lifetime of the output index across the two texture walks. Each emits a 3 by 3 neighborhood. The default texture queries weights individually, while each of the six layers first tests coverage. Keep the per-texture limit separate from total capacity.

## Spellings tried that did not help

Tried one grass initializer, then separate helpers for the model, wave, ranges and flags. Also tried a counted sum and a per-texture countdown.

## Spelling that fixed it

none
