# 0xb4d710 hkpRigidBody::UpdateShape

<!-- tags: wall/register-schedule, wall/inlining -->

- Function: 0xb4d710 hkpRigidBody::UpdateShape
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: instruction-order
- Best score: 236/243 aligned matching bytes before the fix
- Attempts: 4

## What differed
The queued operation and the immediate update needed space for different local objects. After getting the frame right, the motion type test still ran before the two writes that reset the buffer.

## Spellings tried that did not help
Returning early from the queue path and then declaring the bounds in the outer scope left room for both objects. Changing the temporary from a vector to a bounding box alone did not fix the frame.

## Spelling that fixed it
Use separate branches of an `if` and `else` for the queued operation and the immediate update. That confines each temporary to its own branch. Put the two related writes in an inline function taking a reference to the buffer. The motion type test then follows both writes.
