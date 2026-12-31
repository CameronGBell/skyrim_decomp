// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original; explicit instantiation of the compiler's standard stream classes
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13a500 std::basic_stringstream<char>::~basic_stringstream
// CI hash: 0x13a500 ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ
// 0xa74630 std::basic_ostringstream<char>::~basic_ostringstream
// CI hash: 0xa74630 ??1?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ
// 0xa745d0 std::basic_ifstream<char>::~basic_ifstream
// CI hash: 0xa745d0 ??1?$basic_ifstream@DU?$char_traits@D@std@@@std@@UEAA@XZ
// Adapted bodies: none
#include "StdStreams_13a500.h"

// 0x13a500: destroys the stringstream and its buffer.
template std::basic_stringstream<char>::~basic_stringstream();

// 0xa74630: destroys the ostringstream and its buffer.
template std::basic_ostringstream<char>::~basic_ostringstream();

// 0xa745d0: destroys the ifstream and its buffer.
template std::basic_ifstream<char>::~basic_ifstream();

