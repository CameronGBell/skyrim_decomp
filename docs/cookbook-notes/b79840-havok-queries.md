# 0xb79840 Objb79840::Functionb79840

<!-- tags: wall/register-schedule -->

- Function: 0xb79840 Objb79840::Functionb79840
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 559/559 (aligned_matching_bytes)
- Attempts: 5

## What differed

The projections were evaluated in reverse order. Aggregate initialization also changed how the previous result started.

## Spellings tried that did not help

Tried direct scalar arguments to the angle function and aggregate initialization of the previous result.

## Spelling that fixed it

Name the two projections separately and use the shared default-initialized solver results with the shared basis pair.
