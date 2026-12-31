# 0x1306ce0 NotificationPlayer1306ce0::SetLanguage

<!-- tags: abi/exception, wall/control-flow -->

- Function: 0x1306ce0 NotificationPlayer1306ce0::SetLanguage
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: every code byte equal, but two exception states too few
- Attempts: 4

## What differed
The code matched, and compare still failed: the target's exception data had two more states than the draft. The extra states had
no action of their own. The function holds a lock guard and leaves early when there is nothing to do.

## Spellings tried that did not help
- One block under a combined condition, with the lock guard in scope around it.
- An argument taken as a reference to a pointer. The argument temporary was then built in the wrong place. The parameter is a small
  class by value with a copy constructor of its own, which the caller passes by address.

## Spelling that fixed it
Write each test as an early `return` while the guard is in scope. Each return leaves the scope by itself and adds a state without an
action, so the number of such states tells how many early returns the original has.
