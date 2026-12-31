# 0xcca190 UpdateSoundState

<!-- tags: abi/virtual, wall/register-schedule -->

- Function: 0xcca190 UpdateSoundState
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 323/332 aligned matching bytes before the first pass
- Attempts: 8

## What differed
Updating the fields of the state record directly changed when the sound settings were read relative to the virtual call that supplies the playback position.

## Spellings tried that did not help
Reading each setting when assigning its field gave a different order. Passing all the values to a helper brought the result closer, but writing the flag before the duration still left a difference.

## Spelling that fixed it
Pass the settings and the result of the virtual call to the same helper by value. Write the last three fields in declaration order, starting with the sound type, then the duration and finally the flag.
