# 0x1215420 MovementControllerAI lookup

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0x1215420 MovementControllerAI lookup
- Label: GUESS(low)
- Outcome: unsolved
- Cause: loop-shape
- Best score: 131 of 200 aligned matching bytes on comparison 3
- Attempts: 6 scored comparisons, 2 charged per function

## What differed
The same search shape appeared at 0x1215420, 0x12154f0 and 0x12155c0. All three scored alike.
The search saves the first matching index and updates a counted output only on success.
The highest-scoring candidate used a separate running offset to walk the array.
The closest length came from a different candidate that indexed the array directly.

## Spellings tried that did not help
- A cached count and a sentinel check inside the loop gave 77 of 200. A shared search helper with conditional selection and a reordered equality check gave 114.
- Checking the sentinel in the loop condition gave 131. Copying an index before advancing it gave 80.
- A guarded do-while loop with the index initialized inside the nonempty branch removed the extra offset. It produced 198 bytes and scored 116. The index was initialized too late and register choices still differed.
- Moving just that initialization before the guard brought the running offset back. The result grew to 212 bytes and scored 82. Matching the length alone would miss this change in how the array is traversed.

## Spelling that fixed it
none
