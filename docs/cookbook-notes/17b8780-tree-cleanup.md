# 0x17b8780 Function17b8780

<!-- tags: method/diagnostic -->

- Function: 0x17b8780 Function17b8780
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 0/88 (compared_code_bytes, comparison stopped at unwind validation)
- Attempts: 3 invocations, 2 scored

## What differed

The candidate clears a tree, releases the head through the allocator and resets global state. The release callback has a terminate action in the target. The earlier exception state has no action. Matching the size of the function did not reproduce that combination.

## Spellings tried that did not help

- Releasing the head directly in the destructor gave a shorter function.
- A separate nonthrowing release helper and a nonthrowing clear gave the expected length but one fewer unwind state.
- Allowing clear to throw restored the state count but added an action to the first state.

## Spelling that fixed it

none
