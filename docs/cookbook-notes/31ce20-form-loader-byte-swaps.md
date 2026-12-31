# 0x31ce20 BGSFootstepSet::Load

<!-- tags: method/diagnostic, construct/switch -->

- Function: 0x31ce20 BGSFootstepSet::Load
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: loop-shape
- Best score: 853/853 (aligned_matching_bytes)
- Attempts: 5

## What differed

Only the small loop that turns five counts around. The target keeps one pointer for the read and one for the write and
counts down; the draft used one pointer for both. The same helper also decides the form loaders whose give-up records
blame a "byte-swap wall": there the target reads a number again from memory after the swap test.

## Spellings tried that did not help

- A range-based loop with the plain swap intrinsic: one shared pointer.
- An index loop in a small copy helper with the plain intrinsic: the compiler unrolled it completely.
- `std::transform` over the array onto itself: one shared pointer.
- A range-based loop over `ByteOrder::Swap`: one pointer and a comparison with the end address.

## Spelling that fixed it

An index loop over the shared `ByteOrder::Swap` of `reconstruction/bscore/ByteOrder.h`, whose access is volatile:

```cpp
for (std::uint32_t i = 0; i < kSetCount; ++i) {
    ByteOrder::Swap(counts[i]);
}
```

For form ids the same helper and `FormIDStorage::Store(member, formID)` matched the loaders at 0x25dec0 and 0x27f870 (a
local in each case), 0x31d800 (one local for the whole function) and 0x3280e0 (the elements of an array). The helper alone was enough for the number in 0x265790. The loader at
0x28f600 reads through the shared `ChunkReader` instead, and 0x25f530 needed neither.

A subrecord reader that the target expands in the loader (the container part of 0x25dec0) had to be written in the case
itself; as a separate function with one caller it was not inlined.
