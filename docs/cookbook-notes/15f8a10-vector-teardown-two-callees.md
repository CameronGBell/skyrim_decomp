# 0x15f8a10 LoadOrder::Rebuild

<!-- tags: construct/vector, construct/destructor, abi/exception -->

- Function: 0x15f8a10 LoadOrder::Rebuild
- Label: GUESS(low)
- Outcome: fixed
- Cause: inlining
- Best score: 635/635; all code bytes matched early, only the clean-up callee was wrong
- Attempts: 3

## What differed
Every code byte matched, but `compare` reported a wrong address for the array's destructor. The normal path calls the large teardown
at 0x11d100, and the exception clean-up calls a five-byte function at 0x11cbe0 that only jumps to it. The draft called the
destructor on both paths, and one name cannot have two addresses.

## Spellings tried that did not help
- The array as a plain local: the compiler puts the library's `_Tidy` into the destructor and calls that on both paths.
- `extern template void std::vector<T>::_Tidy();`: both callees are right, but the compiler adds one `nop` after the call.
- The same declared as not throwing matches, but nothing in the exception data supports it, so it would only steer the compiler.

## Spelling that fixed it
A class whose one member is the array. Its destructor is the small function that goes on to the array's destructor:

```cpp
struct ShownContents
{
    std::vector<CreationInfo> items;
};
```

The normal path calls the array's destructor itself and the clean-up calls the one of the class. 0x14a7560 showed the same for a string.
