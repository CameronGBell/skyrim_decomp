# 0x86b3d0 TESObjectREFR::Function86b3d0

<!-- tags: construct/loop -->

- Function: 0x86b3d0 TESObjectREFR::Function86b3d0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 378/494 (aligned_matching_bytes)
- Attempts: 6

## What differed

Saves around the equipment loop and the final return still differ.

## Spellings tried that did not help

Used a null-tolerant count helper and varied the result lifetime, loop end and final range checks.

## Spelling that fixed it

Unsolved. The compiler may need different result scope to defer register saves.
