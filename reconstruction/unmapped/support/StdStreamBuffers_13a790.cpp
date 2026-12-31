// Source exposure: mixed (the pinned image listing and community declarations via StdStreamBuffers_13a6a0.h).
// Code origin: explicit instantiation of the compiler library template as in StdStreamBuffers_13a6a0.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x13a790 std::basic_stringbuf<char>::seekoff
// CI hash: 0x13a790 ?seekoff@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAA?AV?$fpos@U_Mbstatet@@@2@_JHH@Z
// Adapted bodies: none
#include "StdStreamBuffers_13a790.h"

// Seek from the beginning, current position or end of a string buffer.
template std::stringbuf::pos_type std::basic_stringbuf<char>::seekoff(
    std::stringbuf::off_type, std::ios_base::seekdir, std::ios_base::openmode);
