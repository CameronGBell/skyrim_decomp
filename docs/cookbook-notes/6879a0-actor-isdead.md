# 0x6879a0 Actor::IsDead

<!-- tags: construct/bitfield, wall/flag-fold, wall/control-flow -->

- Function: 0x6879a0 Actor::IsDead
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 116/116 (aligned_matching_bytes)
- Attempts: 4 scored compares, plus local batches of scratch compiles

## What differed

The symptom of rule 74: the target masks the life state again for every test, and a plain draft shares one
masked value or joins two tests. Here it closed with no helper. The enum has a signed underlying type in the
CrashLogger types, while its bit-field there is unsigned. The first drafts used the unsigned enum type of the
community header.

This may be worth trying before the difference helper of rule 74. It is shown for this function only; the
functions that rule closed were not retried.

## Spellings tried that did not help

- The difference helper of rule 74 on every test: two neighbouring tests whose values differ in one bit were
  joined. Mixing the helper with one direct compare matched, but nobody would write that mix, so it was dropped.
- The signed enum with the getter called again in each test, or with a `switch`: no match.
- The signed enum with the tests joined by `||`: no match.
- The local and separate `if`s with an unsigned enum: no match.

## Spelling that fixed it

A signed enum, an unsigned bit-field, one local for the state and one `if` per state:

```cpp
enum class ACTOR_LIFE_STATE : std::int32_t { kDying = 1, kDead = 2 };
// member: std::uint32_t lifeState : 4;
const ACTOR_LIFE_STATE state = static_cast<ACTOR_LIFE_STATE>(actorState1.lifeState);
if (state == ACTOR_LIFE_STATE::kDead) {
    return true;
}
if (state == ACTOR_LIFE_STATE::kDying) {
    return true;
}
```
