# 0xb1a040 hkbSequence::Func4_140A3E0A0

<!-- tags: wall/register-schedule -->

- Function: 0xb1a040 hkbSequence::Func4_140A3E0A0
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: loop-shape
- Best score: 503/503 aligned matching bytes
- Attempts: 4

## What differed
The sequence rewinds four track groups. Each group needs an exact reservation before its size changes, then the loop clears its indices.

## Spellings tried that did not help
Passing the complete array to the clearing helper or walking the indices backwards left differences. The best intermediate comparison reached 319/503.

## Spelling that fixed it
Reserve exactly the saved count and set the size in the caller. Pass the data pointer and that count to the helper. Count down while advancing the pointer through consecutive elements.
