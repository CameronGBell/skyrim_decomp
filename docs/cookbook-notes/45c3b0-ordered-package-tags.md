# 0x45c3b0 ReadPackageKinds

<!-- tags: construct/switch, wall/control-flow -->

- Function: 0x45c3b0 ReadPackageKinds
- Label: GUESS(low)
- Outcome: fixed
- Cause: switch-lowering
- Best score: 310/310 bytes on the local compare
- Attempts: 2

## What differed
The two supported subrecords have different widths. The compiler tested the compact encoding first and placed the fallback ahead of the wide read.

## Spellings tried that did not help
A switch with the wide case first still tested the smaller tag value first. The local comparison also reported missing unwind coverage.

## Spelling that fixed it
Save the result of GetCurrentSubRecordType once per iteration and use an if followed by an else if in wide-then-compact order. Keep the fallback in the final else without consuming a record. The same file helper and trailing skip loop then passed unchanged.
