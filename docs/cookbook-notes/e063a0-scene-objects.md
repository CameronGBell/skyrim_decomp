# 0xe063a0 Obje063a0::Functione063a0

<!-- tags: abi/exception -->

- Function: 0xe063a0 Obje063a0::Functione063a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 496/553 (aligned_matching_bytes)
- Attempts: 8

## What differed

At equal length the constructor result uses another register, color loads move and unwind coverage still differs.

## Spellings tried that did not help

Tried shared gradient and color types, cached color output, narrow and wide counters, placement construction and an allocation helper.

## Spelling that fixed it

Unsolved. The gradient pointer stays live across both assignment and color lookup. Saving its register splits the unwind range.
