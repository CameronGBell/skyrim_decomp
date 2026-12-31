# 0x1113160 Obj1113160::Function1113160

<!-- tags: construct/loop -->

- Function: 0x1113160 Obj1113160::Function1113160
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 71/331 (aligned_matching_bytes)
- Attempts: 6

## What differed

The inline predicate appears twice in the nested walk. A third check in the target follows the inner loop.

## Spellings tried that did not help

Compared single and nested edge walks with packed successor lookup, plain and three-way key comparisons and iterator return by reference.

## Spelling that fixed it

Unsolved. The edge iterator and the owner iterator may have separate advance helpers. Avoid repeating predicates solely to increase code size.
