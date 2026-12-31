# 0x448fb0 BGSAIWorldLocationPointRadius::Function448fb0

<!-- tags: wall/register-schedule, construct/vector -->

- Function: 0x448fb0 BGSAIWorldLocationPointRadius::Function448fb0
- Label: GUESS(low)
- Outcome: fixed
- Cause: instruction-order
- Best score: 166/171 aligned bytes before the fix
- Attempts: 7

## What differed
With three separate field assignments (`obj->pos.x = a_pos.x; obj->pos.y = a_pos.y; obj->pos.z = a_pos.z;`), the compiler scheduled the `field28` float store between the load and store of `pos.z`, swapping one adjacent store pair at exact target size (171/171 B, 47/47 instructions).

## Spellings tried that did not help
- Moving `obj->field28 = a_radius;` after `obj->fallbackSpace`: kept the exact same swapped pair (166/171 B).
- Using the implicit struct assignment `obj->pos = a_pos;`: shrank the function to 165 B via a wider copy.
- Moving `obj->field28 = a_radius;` after `obj->field31`: shrank to 164 B.
- Moving `obj->field28 = a_radius;` before `obj->pos`: moved the mismatch earlier (163/171 B).
- Copying `a_pos.x`, `a_pos.y`, `a_pos.z` into local float variables: grew to 175 B.

## Spelling that fixed it
Define a member-wise `operator=` on the three-float vector struct and assign `obj->pos = a_pos;`. That keeps the per-field stores while removing the store-order swap (171/171 B).
