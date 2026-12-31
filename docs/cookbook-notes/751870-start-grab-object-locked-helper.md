# 0x751870 PlayerCharacter::StartGrabObject

<!-- tags: wall/inlining, construct/destructor, wall/control-flow -->

- Function: 0x751870 PlayerCharacter::StartGrabObject
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: inlining
- Best score: 439/439 (aligned_matching_bytes)
- Attempts: 6

## What differed

Earlier drafts were shorter (388 to 400 bytes versus 439 bytes) and missed the write-lock guard sequence and unwind-related prologue structure around the final extra-data update call. Run 5 reached 443 bytes with branch-polarity and block-order differences before converging on the 439-byte match.

## Spellings tried that did not help

- Leaving the final extra-data call without its lock-guard wrapper (shorter candidate, missing lock instructions).
- Flattening the nested null/flag checks into early returns instead of nesting the grab sequence under the outer checks.

## Spelling that fixed it

Extract a member helper that holds a `BSWriteLockGuard` around the extra-data call, and keep the nested `if` structure after the single early return on the flag test:

```cpp
void ExtraDataList::Function157020Locked(std::uint32_t a_type)
{
    BSWriteLockGuard guard(&lock);
    Function157020(a_type);
}
```
