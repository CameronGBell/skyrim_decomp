# 0x13d230 std::basic_string<char>::reserve

<!-- tags: wall/register-schedule -->

- Function: 0x13d230 std::basic_string<char>::reserve
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 84/375 (aligned_matching_bytes)
- Attempts: 4

## What differed

The explicit instantiation has the string growth and shrink paths but saves a different set of registers.

## Spellings tried that did not help

Compared a wrapper, an explicit instantiation of reserve, both stack protection settings and instantiating the whole string class.

## Spelling that fixed it

Unsolved. The surrounding compilation unit may affect register choice during allocation and capacity checks.
