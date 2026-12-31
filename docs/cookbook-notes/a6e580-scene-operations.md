# 0xa6e580 Obja6e580::WriteFields

<!-- tags: wall/register-schedule -->

- Function: 0xa6e580 Obja6e580::WriteFields
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 83/564 (aligned_matching_bytes)
- Attempts: 1

## What differed

Compiled output differs in string allocation and length handling.

## Spellings tried that did not help

Used Json::Value with a scoped string and externally declared text for the nested fields.

## Spelling that fixed it

Unsolved. The delimiter length may be constant at the point of construction.
