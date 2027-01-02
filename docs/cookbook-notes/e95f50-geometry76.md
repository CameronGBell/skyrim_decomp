# 0xe95f50 Obje95f50::Functione95f50

<!-- tags: construct/loop -->

- Function: 0xe95f50 Obje95f50::Functione95f50
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 558/1132 (aligned_matching_bytes)
- Attempts: 5

## What differed

The split append is closer in length. The point lookup and stack size still use different temporaries, changing the order of the loop.

## Spellings tried that did not help

Used the paged arrays, a vertex stack, a signed turn helper and separate appends on the two chain paths.

## Spelling that fixed it

Unsolved. The side mask may be stripped in the array accessor. Moving the turn calculation into its own helper made no difference.
