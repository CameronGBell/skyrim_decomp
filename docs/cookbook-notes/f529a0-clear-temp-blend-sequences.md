# 0xf529a0 NiControllerManager::ClearTempBlendSequences

<!-- tags: construct/destructor, construct/loop, sibling/fo4 -->

- Function: 0xf529a0 NiControllerManager::ClearTempBlendSequences
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 192/192
- Attempts: 48 forms in the earlier give-up record; the later session started from the sibling's structure

## What differed

Earlier drafts had another frame size and other saved registers. The release of the removed sequence at the end of
each pass decides both.

## Spellings tried that did not help

- The merged `NiPointer` as the local owner: one load from the stack is missing and the registers differ.
- The new reference count tested directly in the condition, without a local.

## Spelling that fixed it

Follow the Fallout 4 sibling (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_f_o2.cpp:362): stop the
sequence, let the manager hand its reference to a local owner, and let that owner release it. The owner keeps the new
count in a local and reads its pointer again before it deletes the sequence.

```cpp
const long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_ptr->_refCount));
if (count == 0) {
    _ptr->DeleteThis();
}
```
