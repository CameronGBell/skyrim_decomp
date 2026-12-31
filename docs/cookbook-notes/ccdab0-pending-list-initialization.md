# 0xccdab0 BSAudioManager_cca730::DrainMessages

<!-- tags: construct/constructor, wall/register-schedule -->

- Function: 0xccdab0 BSAudioManager_cca730::DrainMessages
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 472/472 aligned matching bytes
- Attempts: 2

## What differed
The temporary list starts empty and has its own destructor. The way its endpoints are initialized affected the surrounding lock and transfer code.

## Spellings tried that did not help
Brace initialization of the aggregate reached 336/472.

## Spelling that fixed it
Initialize both endpoints to null in the list default constructor and default construct the local list.
