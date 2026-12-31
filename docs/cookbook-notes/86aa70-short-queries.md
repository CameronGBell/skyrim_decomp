# 0x86aa70 Obj86aa70::Function86aa70

<!-- tags: wall/register-schedule -->

- Function: 0x86aa70 Obj86aa70::Function86aa70
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 100/183 (aligned_matching_bytes)
- Attempts: 6

## What differed

100/183. The projected components and the length calculation occupy different registers.

## Spellings tried that did not help

Used a shared position and velocity view, scalar and vector differences, a scalar square root intrinsic and swapped products.

## Spelling that fixed it

Unsolved. The floating point model influences whether the projection and length share temporaries.
