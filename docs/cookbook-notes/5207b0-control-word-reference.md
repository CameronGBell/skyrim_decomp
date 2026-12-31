# 0x5207b0 BSResource::EntryDBBase<Traits5207b0>::BeginLoad

<!-- tags: method/sibling, wall/register-schedule -->

- Function: 0x5207b0 BSResource::EntryDBBase<Traits5207b0>::BeginLoad
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: match (789/789 bytes); the same body matches 0x247820, 0xbc90b0 and 0xfd5730
- Attempts: 163

## What differed

The merged 0x20cc50 has the same steps, with the exchange of the stream as a call. In this family the exchange is expanded in place twice.
With the exchange declared `inline` the size was right at once. The registers came right in three steps, the last of which concerned a single register.

## Spellings tried that did not help

Other forms of the last state change, of the exchange, of the loop, signed and unsigned state variables, a helper for the state change. All left the same
one register.

## Spelling that fixed it

- The assignment to the smart pointer compares first and reads the old object only when it changes.
- `SpinBackoff` is declared after the control word and the stream.
- The interlocked operations take the control word through one local reference (`long& ctrl = a_entry->ctrl;`), while the plain reads stay
  `a_entry->ctrl`. Reads through the reference bring the difference back.
