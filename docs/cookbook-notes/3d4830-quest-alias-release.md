# 0x3d4830 TESQuest::Function3d4830

<!-- tags: method/diagnostic -->

- Function: 0x3d4830 TESQuest::Function3d4830
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 397/902 aligned matching bytes
- Attempts: 5

## What differed

The draft is 902 bytes as expected. The exception state count, temporary flag test and registers used for the iterator and reference differ.

## Spellings tried that did not help

The shared quest and reference headers now compile together. Filling the gap before quest data with two maps and their lock gave the right size. Keeping a raw pointer across the calls shortened the loop. Returning the smart pointer by value changed the frame. Factoring handle release did not help.

## Spelling that fixed it

none
