# 0xd458b0 Objd458b0::Functiond458b0

<!-- tags: wall/register-schedule -->

- Function: 0xd458b0 Objd458b0::Functiond458b0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 409/455 (aligned_matching_bytes)
- Attempts: 6

## What differed

The counted loader fixed the first constructor. The movie arguments and the saved heap lifetime around the resource key still differ.

## Spellings tried that did not help

Used the shared load states, an adopted resource reference and counted loader and player pointers with placement allocation.

## Spelling that fixed it

Unsolved. The heap may be kept by the key scope rather than the resource. Counting the last context as well changed both constructors.
