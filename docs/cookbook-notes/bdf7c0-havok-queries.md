# 0xbdf7c0 Objbdf7c0::Functionbdf7c0

<!-- tags: construct/loop -->

- Function: 0xbdf7c0 Objbdf7c0::Functionbdf7c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 445/596 (aligned_matching_bytes)
- Attempts: 6

## What differed

The size agrees but array growth, the index search and partition loop use different registers.

## Spellings tried that did not help

Tried a shared marker list and heap array, a typed entry swap, a byte copy and a separate sort helper with a comparator.

## Spelling that fixed it

Unsolved. The array accessor and pivot reference may affect the live range of the indices.
