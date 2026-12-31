# 0xbee5a0 Objbee5a0::Functionbee5a0

<!-- tags: abi/exception -->

- Function: 0xbee5a0 Objbee5a0::Functionbee5a0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 436/717 (aligned_matching_bytes)
- Attempts: 7

## What differed

The indexed loop came out shorter. A variant of the right size changed register allocation and failed unwind coverage.

## Spellings tried that did not help

Tried both FP modes, the shared vector rotation, an indexed pose copy, pointer and index loops and scalar broadcasts.

## Spelling that fixed it

Unsolved. Input aliasing across the translation store affects which rotation and scale lanes can remain live.
