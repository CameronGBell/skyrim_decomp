# 0x4a82c0 Function4a82c0

<!-- tags: wall/layout, wall/control-flow -->

- Function: 0x4a82c0 Function4a82c0
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: struct-layout
- Best score: 14 of 14 bytes on first compare
- Attempts: 1

## What differed

A pointer adjustment that subtracts a fixed base offset from a non-null pointer while preserving `nullptr` looks like a hand-written ternary (`ptr ? ptr - offset : nullptr`), which can introduce extra casts or branch shapes. Modeling the relationship as multiple inheritance lets the compiler emit the standard null-preserving downcast directly.

## Spellings tried that did not help

- None; the multiple-inheritance `static_cast` matched all 14 bytes on the first attempt.

## Spelling that fixed it

Declare a primary base whose size equals the offset (8 bytes here), inherit a secondary base after it, and convert the secondary base pointer to the derived type with `static_cast`.

```cpp
struct Base4a82c0 { std::uint64_t base0; };
struct Second4a82c0 { std::uint64_t sec0; };
struct Derived4a82c0 : Base4a82c0, Second4a82c0 {};

Derived4a82c0* Function4a82c0(Second4a82c0* a_second)
{
    return static_cast<Derived4a82c0*>(a_second);
}
```
