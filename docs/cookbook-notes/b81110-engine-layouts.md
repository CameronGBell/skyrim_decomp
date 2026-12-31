# 0xb81110 hkpSimpleConstraintContactMgr::fireCallbacks

<!-- tags: wall/register-schedule -->

- Function: 0xb81110 hkpSimpleConstraintContactMgr::fireCallbacks
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 349/349 (aligned_matching_bytes)
- Attempts: 8

## What differed

Point iteration matched but the event stores scheduled differently for bool and byte fields.

## Spellings tried that did not help

Aggregate events and native flags, property cursors, split base event, separate booleans and fixed stride access.

## Spelling that fixed it

Use the existing hkBool for the event flags and constructor arguments. Advance points and variable-sized property records independently.
