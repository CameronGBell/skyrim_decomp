# 0x96b480 RaceSexMenu::ProcessButton

<!-- tags: wall/inlining -->

- Function: 0x96b480 RaceSexMenu::ProcessButton
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: fixed
- Cause: branch-layout
- Best score: 78/78 aligned matching bytes, local comparator pass
- Attempts: 7 including the baseline and three checks with shared declarations

## What differed
The public draft interpreted two floats as stick coordinates. The branch layout differed.
A local check of the pinned build's secondary virtual table for RaceSexMenu put the function
in slot 7 with the handler at offset 0x30. This agrees with the button handler in
QuickSaveLoadHandler_961dd0.h. The shared cursor declaration also accounts for the global.

## Spellings tried that did not help
The draft and the first two revisions of its conditions all fell short of a local pass.

## Spelling that fixed it
Keep the press and release tests in separate inline predicates, with release in the else-if.
The shared ButtonEvent::IsDown and IsReleased helpers give the same local pass as the draft
with two new predicates. A pass alone did not distinguish the two possible event types.
