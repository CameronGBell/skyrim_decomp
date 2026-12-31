# 0xd7bd60 Objd7bd60::Functiond7bd60

<!-- tags: abi/exception -->

- Function: 0xd7bd60 Objd7bd60::Functiond7bd60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 107/156 (aligned_matching_bytes)
- Attempts: 4

## What differed

The shared template gets the right size without exception handling. The table base and byte offset remain exchanged in entry accesses.

## Spellings tried that did not help

Used the existing GHashSetBase template and entry helpers with a tagged key, both exception settings and an advancing index.

## Spelling that fixed it

Unsolved. The key and value lifetime may affect inlining of the entry lookup.
