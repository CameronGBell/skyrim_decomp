# 0x32c260 BGSStandardSoundDef::GetOutputMaxDistance

<!-- tags: wall/register-schedule, abi/virtual -->

- Function: 0x32c260 BGSStandardSoundDef::GetOutputMaxDistance
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 40/40 aligned matching bytes
- Attempts: 1 successful comparison after the previous 5 attempts

## What differed

The previous best candidate had the same twelve-instruction shape and function size, but used a scratch register for the output-model pointer where the target reuses the receiver register. The max-distance behavior and method name are inferred, rather than established by the score. This is a variant of the scratch-choice case in cookbook rule 55.

## Spellings tried that did not help

- A combined null, flag and attenuation test followed by direct returns scored 11/40, distance 4.5.
- Nested tests assigning a result initialized to the maximum finite float improved the score to 19/40, distance 2.5.
- Explicit early returns reverted to 11/40, distance 4.5.
- Const pointer references retained 19/40, distance 2.5.
- Two bounded permutation searches each exhausted their pools after 73 candidates, retaining their baseline distances of 4.5 and 2.5 respectively.
- Restoring the best nested-result body reproduced 19/40, distance 2.5. Three comparisons after the best improvement did not improve it.

## Spelling that fixed it

Keep a local for the output model and initialize the distance to FLT_MAX.
Return that local separately for a missing model and a clear flag.
For the last check, assign the virtual call result to the distance only
when the attenuation pointer is present. Return the distance once at the
end. This combination of guard clauses and a conditional assignment lets
the compiler reuse the receiver register for both pointers.
