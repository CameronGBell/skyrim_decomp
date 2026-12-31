# 0x1399470 Obj1399470::Function1399470

<!-- tags: wall/register-schedule -->

- Function: 0x1399470 Obj1399470::Function1399470
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 297/375 (aligned_matching_bytes)
- Attempts: 5

## What differed

Passing the request by reference avoids a copy but introduces local cleanup. The counter is wrapped before fetching the peer.

## Spellings tried that did not help

Compared a copied operation, braced construction, an rvalue reference, a local peer and forwarding the counter.

## Spelling that fixed it

Unsolved. A noncopyable operation passed by value may let the callee take ownership without a separate temporary.
