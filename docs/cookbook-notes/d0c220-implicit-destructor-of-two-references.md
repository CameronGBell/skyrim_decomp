# 0xd0c220 GASValueProperty deleting destructor

<!-- tags: construct/destructor, wall/inlining -->

- Function: 0xd0c220 GASValueProperty deleting destructor
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: inlining
- Best score: 293/293 bytes on the first compare; 49% of the instructions in a local checker before the fix
- Attempts: 1

## What differed
The target drops two function references in place, one after the other, and sets its table only once, at the
end. The drafts called the destructor of the reference twice.

## Spellings tried that did not help
- A plain inline destructor of the reference, with the steps in it or in a helper.
- Forced inlining of only the release step or of only the helper.
- A destructor written out in the derived class, even an empty one: it sets the table a second time, at the start.

## Spelling that fixed it
Two things together: the destructor of the reference is forced inline, and the derived class declares no
destructor, so that only the base class has one.
