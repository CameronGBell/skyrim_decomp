# 0xbdf110 Objbdf110::Functionbdf110

<!-- tags: wall/register-schedule -->

- Function: 0xbdf110 Objbdf110::Functionbdf110
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 575/575 (aligned_matching_bytes)
- Attempts: 5

## What differed

The destination was calculated before constructing the ID or the first two fields were copied together.

## Spellings tried that did not help

Tried a plain ID copy, a setter on the entry, and an array subscript returning the entry.

## Spelling that fixed it

Index the result of the data accessor. In the assignment operator copy the directory and unpack the shared file key.
