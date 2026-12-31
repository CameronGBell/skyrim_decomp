# 0x420980 ActorValueOwner::Function420980

<!-- tags: method/diagnostic -->

- Function: 0x420980 ActorValueOwner::Function420980
- Label: none
- Outcome: fixed
- Cause: register-allocation
- Best score: 150/150 (aligned_matching_bytes)
- Attempts: 1

## What differed

The locally computed speed value did not survive the actor-value call in a
callee-saved register. The compiler kept it in a caller-saved register and
copied the multiplier around the comparison, so the final multiply used a
copy in the wrong register. The suggested cause is that an intermediate
stored only in a plain local is treated as dead across the call.

## Spellings tried that did not help

- Multiplying the running value in place through the comparison.
- Copying the running value into a second plain local before the multiply.
- Ternary and truthiness forms of the multiplier test.
- Volatile, reference-alias, double, and commuted-operand forms.

## Spelling that fixed it

Hold the intermediates of the computation (maximum, clamped carried
weight, encumbrance slowdown, computed speed) in one small calculation
struct, and read the speed back out of it after the actor-value call:

```cpp
calc.speed = (1.0f - calc.slow) * gBase;
float mult = GetActorValue(30) * 0.01f;
float out = calc.speed;
if (mult > 0.0f) out *= mult;
```

Array and pointer/reference spellings of grouping the intermediates
were also exact; the calculation-struct form shipped.
