# 0x674890 Actor::IsFallingFast

<!-- tags: wall/control-flow, method/sibling -->

- Function: 0x674890 Actor::IsFallingFast
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 138/138
- Attempts: 4

## What differed

The function prepares the answer "no" before its first test and only sets it to "yes" when every test passes. A
draft that returns the tests as one expression has no such stored answer and comes out too short.

## Spellings tried that did not help

- `return controller && controller->IsFallingFast();`
- A result that starts as false and is then assigned the value of the inlined test.

## Spelling that fixed it

Keep the local result and set it to true inside the condition. The merged 0x696d20 contains the same test inlined;
its helpers in Actor_696d20.h fit here unchanged, so look for an inlined copy in a merged unit before drafting.

```cpp
bool fallingFast = false;
const bhkCharacterController* const controller = GetCharacterController();
if (controller && controller->IsFallingFast()) {
    fallingFast = true;
}
return fallingFast;
```
