# 0x7df5c0 BarrierProjectile::Function7df5c0

<!-- tags: abi/exception, construct/destructor -->

- Function: 0x7df5c0 BarrierProjectile::Function7df5c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 198/198 aligned code bytes (1 extra EH state entry)
- Attempts: 10

## What differed
All 198 code bytes match the target identically. The exception-handling `ip_to_state_map` has one extra state-0 entry around the release call compared with the target.

## Spellings tried that did not help
- Placing `noexcept` and `noexcept(false)` around the item destructor: shifted a single nop until code bytes matched at 198/198, but the map still carried one extra entry.
- Moving the scope around node pop vs item delete: did not eliminate the extra entry.

## Spelling that fixed it
none
