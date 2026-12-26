// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: memCpyBackwards_aaa8b0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaaa8b0 memCpyBackwards_aaa8b0
// CI hash: 0xaaa8b0 ?memCpyBackwards_aaa8b0@@YAXPEAXPEBXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_6_o2.cpp:111
// Adapted bodies: memCpyBackwards_aaa8b0, from src/f4staging/f4blk_1417c0000_6_o2.cpp (0x1417c6080) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_aaa8b0.h"

// Copies a_bytes bytes with elements of type T, the last element first, when the size and both addresses are multiples of the
// element's size. Then it moves both places behind the copied elements and leaves nothing to copy; otherwise it changes nothing.
template <class T>
inline void CopyAligned(char*& a_to, const char*& a_from, int& a_bytes)
{
    const int kMask = sizeof(T) - 1;
    if ((a_bytes & ~kMask) && !(a_bytes & kMask) && !(reinterpret_cast<std::uintptr_t>(a_to) & kMask) && !(reinterpret_cast<std::uintptr_t>(a_from) & kMask)) {
        T* to = reinterpret_cast<T*>(a_to);
        const T* from = reinterpret_cast<const T*>(a_from);
        const std::int64_t copied = a_bytes;
        std::uint32_t index = static_cast<std::uint32_t>(static_cast<std::uint64_t>(copied) / sizeof(T)) - 1;
        for (std::uint32_t left = a_bytes; left >= sizeof(T); left -= sizeof(T)) {
            to[index] = from[index];
            --index;
        }
        // NOTE: the original rounds both advances down to whole elements, although the test above lets only whole elements through.
        a_to += copied & ~static_cast<std::int64_t>(kMask);
        a_from += copied & ~static_cast<std::int64_t>(kMask);
        a_bytes = 0;
    }
}

// Copies nbytes from src to dst from the end backwards, in the widest of the 64, 32 and 16 bit unsigned types whose
// size divides both nbytes and the two addresses, otherwise char by char.
void memCpyBackwards_aaa8b0(void* dst, const void* src, int nbytes)
{
    const char* from = static_cast<const char*>(src);
    char* to = static_cast<char*>(dst);
    CopyAligned<std::uint64_t>(to, from, nbytes);
    CopyAligned<std::uint32_t>(to, from, nbytes);
    CopyAligned<std::uint16_t>(to, from, nbytes);
    std::uint32_t index = nbytes - 1;
    for (std::uint32_t left = nbytes; left >= 1; --left) {
        to[index] = from[index];
        --index;
    }
}
