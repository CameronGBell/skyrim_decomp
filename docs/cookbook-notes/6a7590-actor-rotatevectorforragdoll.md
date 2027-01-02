# 0x6a7590 Actor::RotateVectorForRagdoll

<!-- tags: construct/vector, construct/float, wall/register-schedule -->

- Function: 0x6a7590 Actor::RotateVectorForRagdoll
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 199/199
- Attempts: 30

## What differed

The rotation used other registers than the function, and a draft that tests the current process only once was a few
bytes short.

## Spellings tried that did not help

- The cosine as a `float` local, with the turned coordinates stored directly, in two locals, in a point or in an
  array.
- The cosine kept as a packed value, with the turned coordinates stored directly or in two `float` locals.
- The matching form without the copies of the old coordinates, or with the whole point assigned at once.
- Two small accessors that take the sine and the cosine from the pair in the same way, with the turned coordinates
  stored directly, in two `float` locals or in an array.

## Spelling that fixed it

Keep the cosine as a packed value, take its first lane in each product, and collect the new x and y in a small array
before storing them. A temporary point matches as well, but its z would be read for nothing. Ask the actor for its controller through the getter that tests the process again,
although the surrounding condition has tested it already.

```cpp
const float  sine = _mm_cvtss_f32(sineCosine);
const __m128 cosine = _mm_shuffle_ps(sineCosine, sineCosine, _MM_SHUFFLE(0, 0, 0, 1));
const float  y = a_vector.y;
const float  x = a_vector.x;
const float  turned[2] = { x * _mm_cvtss_f32(cosine) - y * sine, y * _mm_cvtss_f32(cosine) + x * sine };
a_vector.x = turned[0];
a_vector.y = turned[1];
```
