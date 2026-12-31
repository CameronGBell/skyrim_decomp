# 0xca0d60 Objca0d60::Functionca0d60

<!-- tags: construct/loop -->

- Function: 0xca0d60 Objca0d60::Functionca0d60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 637/920 (aligned_matching_bytes)
- Attempts: 8

## What differed

With split helpers the scan inlines. Limits and mask results still use different registers, changing sizes in both loops.

## Spellings tried that did not help

Tried a templated four-box scan, splitting rejection masks from pair writes, caching each sweep limit and several count loop forms.

## Spelling that fixed it

Unsolved. The two sweep cursors span both branch bodies while four rejection results and a cached limit compete with them.
