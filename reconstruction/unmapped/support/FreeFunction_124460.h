// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function124460, Alloc_124460, String_124460, StringMap_124460, g_stringMap_124460: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <map>
#include <string>

template <class T>
struct Alloc_124460
{
    using value_type = T;

    Alloc_124460() = default;

    template <class U>
    Alloc_124460(const Alloc_124460<U>&)
    {
    }

    T*   allocate(std::size_t a_count);
    void deallocate(T* a_ptr, std::size_t a_count);
};

using String_124460 = std::basic_string<char, std::char_traits<char>, Alloc_124460<char>>;
using StringMap_124460 = std::map<String_124460, std::uint64_t, std::less<String_124460>,
    Alloc_124460<std::pair<const String_124460, std::uint64_t>>>;

extern StringMap_124460 g_stringMap_124460;  // external: 0x369ae40

StringMap_124460::iterator* Function124460(void* a_unused, StringMap_124460::iterator* a_out,
    const String_124460& a_key);  // compared: 0x124460
