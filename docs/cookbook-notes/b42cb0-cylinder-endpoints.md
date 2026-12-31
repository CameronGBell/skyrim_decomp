# 0xb42cb0 hkpCylinderShape::ConvertVertexIdsToVertices

<!-- tags: construct/vector, construct/loop, wall/register-schedule -->

- Function: 0xb42cb0 hkpCylinderShape::ConvertVertexIdsToVertices
- Label: GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 298/305 aligned matching bytes before the fix
- Attempts: 10

## What differed
Each vertex id chooses one endpoint and a direction around the cylinder. The component selection and the two pointer increments affected the scheduling of the output.

## Spellings tried that did not help
Starting with two components and conditionally swapping them left a difference. Moving the pointers separately at the end of a countdown loop also fell short.

## Spelling that fixed it
Compute the two magnitudes first. Assign both components in each branch and advance both pointers in the update clause of the countdown loop. Keep the endpoints in a single array so that both selections are valid C++.
