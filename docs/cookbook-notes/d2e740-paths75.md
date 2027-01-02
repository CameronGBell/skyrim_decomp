# 0xd2e740 Objd2e740::Functiond2e740

<!-- tags: wall/inlining -->

- Function: 0xd2e740 Objd2e740::Functiond2e740
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 742/821 (aligned_matching_bytes)
- Attempts: 6

## What differed

The size matched and 742 of 821 bytes aligned. The path query fields are initialized in a different order and saved state spans both branches.

## Spellings tried that did not help

Used typed object and character scopes, named flag tests for the path cache, and a common success return after setting a member.

## Spelling that fixed it

Unsolved. A common return separates the two cleanup paths. The original query constructor or order of setting the parameters remains unclear.
