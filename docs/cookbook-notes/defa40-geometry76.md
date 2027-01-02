# 0xdefa40 Objdefa40::Functiondefa40

<!-- tags: wall/inlining -->

- Function: 0xdefa40 Objdefa40::Functiondefa40
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 1087/1188 (aligned_matching_bytes)
- Attempts: 6

## What differed

The margins and dimensions are close. At best 1087 of 1188 bytes aligned, with differences in saved registers and the texture branch.

## Spellings tried that did not help

Used the shared filter offsets, a bounds output parameter, explicit width and height helpers and a counted render texture.

## Spelling that fixed it

Unsolved. Grouping the padding by axis fixed the height reload. A release returning the remaining count also changed the frame.
