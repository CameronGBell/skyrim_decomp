# 0xb8a530 Functionb8a530

<!-- tags: wall/layout -->

- Function: 0xb8a530 Functionb8a530
- Label: GUESS(low)
- Outcome: fixed
- Cause: struct-layout
- Best score: 270/365 aligned matching bytes before the first pass
- Attempts: 4

## What differed
The motion update copies an accumulator before replacing two of its rotation columns. Leaving the prefix opaque produced a bulk copy.

## Spellings tried that did not help
Changing how the vectors were copied left the bulk copy in place.

## Spelling that fixed it
Give the prefix its individual type, context, deactivation class and gravity factor fields. Use the shared velocity and rotation members and let the implicit copy handle the complete record.
