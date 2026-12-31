# 0xb48490 hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape

<!-- tags: abi/virtual, construct/constructor -->

- Function: 0xb48490 hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape
- Label: EXE_RTTI
- Outcome: fixed
- Cause: calling-convention
- Best score: 452/452 aligned matching bytes
- Attempts: 4

## What differed
The sampled height field supplies the triangle orientation through a virtual call. The type of the result affects both how it is read and when the sample count is calculated.

## Spellings tried that did not help
Reading a Boolean through the returned pointer took a passing comparison down to 425/452.

## Spelling that fixed it
Use a Boolean output parameter and read that local after the call. Resize the sample array with the shared short array helper.
