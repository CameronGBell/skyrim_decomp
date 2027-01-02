# 0x637d20 BGSLoadGameBuffer::ReadBSFixedString

<!-- tags: wall/inlining, construct/serialization, abi/exception -->

- Function: 0x637d20 BGSLoadGameBuffer::ReadBSFixedString
- Label: CRASHLOGGER_PDB(59818@2026.10.24), its name for the twin at 0x637c30
- Outcome: fixed
- Cause: inlining
- Best score: 228/228
- Attempts: about 35 forms in the earlier give-up records; the later session started from the merged 0x637c30

## What differed

The bytes agreed in size and shape, but the exception tables did not: the function has four states and the drafts had two.

## Spellings tried that did not help

- The form of the merged 0x637c30 with a case-sensitive `BSFixedString`, with a named or an unnamed temporary.
- Reading into the buffer directly, without the full body of `LoadStringA`.

## Spelling that fixed it

The target is a `BSFixedStringCI`. When its text is null, its inline constructor asks for the shared empty string, and that
path brings the missing states. `LoadStringA` (0x637b30) is expanded in full, with its tests for a missing buffer.

```cpp
char text[kMaxTextSize];
a_string = LoadStringA(text);
```
