# 0x2e8440 TESObjectREFR::Function2e8440

<!-- tags: wall/control-flow, wall/inlining -->

- Function: 0x2e8440 TESObjectREFR::Function2e8440
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 95/95 aligned matching bytes, local comparator pass
- Attempts: 9 comparator runs including baseline and cleanup, with multiple trial forms compiled in some runs

## What differed
The inline container lookup from the nearby 0x2e83b0 unit gave the expected type
checks but initially scored 40/95, lower than the public draft's 70/95. The later
inventory checks still had a different control flow.

## Spellings tried that did not help
Testing the container and then immediately returning the inventory result failed.
Returning the local boolean directly also missed the required branch layout.

## Spelling that fixed it
Keep the container in a local. Initialize the inventory pointer to null and retrieve
it only if the container exists. Store the inventory test in a boolean, then test
it separately before returning true. Keeping the lower-scoring lookup and changing
its caller recovered the full function.
