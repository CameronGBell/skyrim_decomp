# 0xfcc5a0 BSCurrent::ActionArray::Add

<!-- tags: method/diagnostic -->

- Function: 0xfcc5a0 BSCurrent::ActionArray::Add
- Label: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
- Outcome: unsolved
- Cause: constant-folding
- Best score: 164/164 (aligned_matching_bytes, withdrawn after self-review). Revised source 84/164.
- Attempts: 5

## What differed

The default overload reserves a slot for a velocity pair and its parameters. Saving the starting position before reading the step and guarding construction on the returned pointer addressed the reservation difference. The remaining issue is how the default parameters acquire their action kind.

## Spellings tried that did not help

- Setting the kind from the original constant passed locally but made the preceding member assignment redundant. Self-review caught this and the candidate was withdrawn.
- Setting the kind from the initialized member preserves the data dependency. The compiler then folds the initial assignment into the final result and the function comes out shorter. A bounded search of the caller did not improve it.
- Check the parameter initialization in a related default action before varying the reservation again. The sphere overload gets a parameter from its caller, so it does not settle the constant case.

## Spelling that fixed it

none
