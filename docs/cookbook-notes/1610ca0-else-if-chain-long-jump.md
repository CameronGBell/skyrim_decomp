# 0x1610ca0 UITextInput::HandleKey

<!-- tags: wall/control-flow, method/diagnostic -->

- Function: 0x1610ca0 UITextInput::HandleKey
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 420/420 from 416/420
- Attempts: 2

## What differed
The instruction text was equal, but the draft was four bytes shorter. One early jump was a short one to the nearest copy of
"return 1", and the original uses a long one to the last copy. A diff of instruction text without addresses does not show it.

## Spellings tried that did not help
- A `return` at the end of the block for the first key.
- An early return when the cursor is already at the start.

## Spelling that fixed it
One `if` / `else if` chain over the keys, with the common `return` only once, at the end:

```cpp
if (key == '\b') {
    if (cursor > 0) { /* take a letter away */ }
} else if (key == '\t' || key == kEscape) {
    return kKey_Cancel;
} else if (text.size() < kMostLetters) {
    /* add the letter */
}
return kKey_Edit;
```
