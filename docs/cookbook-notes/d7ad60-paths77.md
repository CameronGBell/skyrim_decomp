# 0xd7ad60 Objd7ad60::Functiond7ad60

<!-- tags: wall/inlining -->

- Function: 0xd7ad60 Objd7ad60::Functiond7ad60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 244/250 (aligned_matching_bytes)
- Attempts: 6

## What differed

Masking after the hash call aligned 244 of 250 bytes. Only the temporary used to read the key's text differs.

## Spellings tried that did not help

Used the movie frame label table, a separate chain helper, masking after hashing, and equality on strings or a copied label key.

## Spelling that fixed it

Unsolved. The comparison may convert the key through a different string interface. Copying the small label key into that helper made no difference.
