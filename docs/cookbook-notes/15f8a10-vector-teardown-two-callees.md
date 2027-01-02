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
- Leaving the destructor to the compiler: it inlines the library's `_Tidy` into the destructor and calls that on both paths.
- `extern template void std::vector<T>::_Tidy();`: both callees are right, but the compiler thinks the call may throw and adds one `nop` after it.
- The same with `noexcept`: refused, the library declares the function without it.

## Spelling that fixed it
Declare the teardown as an instance that exists elsewhere and that cannot throw, which is true of it:

```cpp
extern template __declspec(nothrow) void std::vector<CreationInfo>::_Tidy();
```

The destructor is then inlined on the normal path and stays a function of its own in the clean-up.
