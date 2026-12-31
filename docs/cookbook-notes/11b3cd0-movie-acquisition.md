# 0x11b3cd0 BGSMoviePlayer::Function11b3cd0

<!-- tags: wall/register-schedule -->

- Function: 0x11b3cd0 BGSMoviePlayer::Function11b3cd0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 310/310 (aligned_matching_bytes)
- Attempts: 6

## What differed

The player can take a movie from a loader thread or construct one. Keeping the
player and the selected movie live across both paths led to a different register
assignment. Construction also affected exception cleanup. Six comparisons were
run, of which the tool counted four.

## Spellings tried that did not help

- Keeping a separate movie pointer across the acquisition paths.
- Declaring a class-specific delete with no matching cleanup call.

## Spelling that fixed it

Assign the member in each path and take the local pointer after the paths join.
The inline constructor calls the initialization routine. On failure, set the
result before calling the existing playback restoration helper.

```cpp
Movie* const movie = currentMovie;
movie->mode = 2;
movie->opening = true;
bool opened = movie->Open(a_path, true, a_option, false);
movie->opening = false;
```
