# 0xa75fd0 Obja75fd0::Functiona75fd0

<!-- tags: wall/register-schedule -->

- Function: 0xa75fd0 Obja75fd0::Functiona75fd0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 340/768 (aligned_matching_bytes)
- Attempts: 5

## What differed

The normalized name and file flag spill differently. The record copies for formatting occupy different stack slots.

## Spellings tried that did not help

Tried shared record copies, by-value format helper, a cached normalized name, both list tests, and an owning text constructor.

## Spelling that fixed it

Unsolved. Copies held across formatting and deferred string cleanup affect the stack frame.
