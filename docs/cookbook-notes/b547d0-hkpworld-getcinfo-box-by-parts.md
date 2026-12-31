# 0xb547d0 hkpWorld_b547d0::getCinfo

<!-- tags: wall/register-schedule, construct/float, construct/vector -->

- Function: 0xb547d0 hkpWorld_b547d0::getCinfo
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 866/909 bytes before the last fix
- Attempts: 6

## What differed
A long list of member copies matched except for one: the copy right after a box of two vectors used another scratch register and
addressed the output through the saved copy of the parameter, where the target still used the parameter's own register.

## Spellings tried that did not help
- An accessor for the value, and a wrapper class around it.
- Moving the statement in front of the box, which gave the right registers in the wrong place.

## Spelling that fixed it
Copy the box by its parts, `out.min = in.min; out.max = in.max;`, not as one struct. Two more spellings mattered on the way:
`manager ? manager->type == kKind : false` gives the set-on-equal form where `manager && ...` gives branches, and the inline square
root of a plain `std::sqrt` needs the Havok recipe with fast floating point.
